/*
 * XREFs of ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x18039DF04
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18039E058 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18039A370 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039C3D4 (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_OnOuterDragDropDone(CMVPEditControl *this)
{
  char v1; // al
  __int64 v3; // rbx
  LONG cpMin; // edi
  LONG cpMax; // r15d
  __int64 v6; // rsi
  __int64 v7; // [rsp+28h] [rbp-29h]
  struct _charrange v8; // [rsp+30h] [rbp-21h] BYREF
  int v9; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v10[20]; // [rsp+3Ch] [rbp-15h] BYREF
  __int64 v11; // [rsp+50h] [rbp-1h]

  v1 = *((_BYTE *)this + 704);
  if ( (v1 & 2) == 0 )
  {
    v3 = *((_QWORD *)this + 56);
    v7 = v3;
    *((_BYTE *)this + 704) = v1 | 2;
    CMVPEditControl::_GetTokenSelRange((HWND *)this, &v8);
    cpMin = v8.cpMin;
    cpMax = v8.cpMax;
    if ( v3 != v8 )
    {
      while ( cpMin < cpMax )
      {
        memset_0(v10, 0, 0x44uLL);
        v6 = *((_QWORD *)this + 49);
        v9 = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64, __int64))(*(_QWORD *)v6 + 48LL))(
               v6,
               (unsigned int)cpMin,
               &v9,
               1LL,
               v7) >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, struct _charrange *))v11)(
                 v11,
                 &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &v8) >= 0 )
          {
            *(_DWORD *)(*(_QWORD *)&v8 + 44LL) = 1;
            CMVPToken::Release(*(CMVPToken **)&v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ++cpMin;
      }
    }
    *((_BYTE *)this + 704) &= ~2u;
  }
}

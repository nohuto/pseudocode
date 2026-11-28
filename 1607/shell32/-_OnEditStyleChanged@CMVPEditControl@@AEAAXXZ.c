/*
 * XREFs of ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x180360D0C
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18035E1F0 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18035D7A0 (-Release@CMVPToken@@UEAAKXZ.c)
 */

void __fastcall CMVPEditControl::_OnEditStyleChanged(CMVPEditControl *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // edi
  __int64 v5; // rcx
  CMVPToken *v6; // [rsp+30h] [rbp-78h] BYREF
  int v7; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v8[20]; // [rsp+44h] [rbp-64h] BYREF
  __int64 v9; // [rsp+58h] [rbp-50h]

  v2 = *((_QWORD *)this + 49);
  if ( v2 )
  {
    v3 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( v4 > 0 )
    {
      do
      {
        memset_0(v8, 0, 0x44uLL);
        v5 = *((_QWORD *)this + 49);
        v7 = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v5 + 48LL))(
               v5,
               (unsigned int)v3,
               &v7,
               1LL) >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, CMVPToken **))v9)(
                 v9,
                 &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &v6) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v6 + 9) + 32LL))(*((_QWORD *)v6 + 9), 1LL);
            CMVPToken::Release(v6);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
}

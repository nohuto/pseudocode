/*
 * XREFs of ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x18039E6E4
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180399B90 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180398B90 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180398C88 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18039A370 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18039E8D4 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18039EF0C (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_RemoveToken(CMVPEditControl *this, const unsigned __int16 *a2, int *a3)
{
  __int64 v4; // rdi
  char v5; // r15
  bool v6; // r15
  int v7; // esi
  int v8; // r13d
  int v9; // eax
  unsigned int v10; // r12d
  __int64 v11; // rdi
  LONG v12; // eax
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-79h]
  PCWSTR psz2[4]; // [rsp+38h] [rbp-61h] BYREF
  CMVPToken *v18; // [rsp+58h] [rbp-41h] BYREF
  int v19; // [rsp+60h] [rbp-39h] BYREF
  int v20[5]; // [rsp+64h] [rbp-35h] BYREF
  __int64 v21; // [rsp+78h] [rbp-21h]
  struct _charrange v22; // [rsp+B0h] [rbp+17h] BYREF

  v4 = *((_QWORD *)this + 49);
  v5 = *((_BYTE *)this + 704);
  *((_BYTE *)this + 704) = v5 | 2;
  v6 = (v5 & 2) != 0;
  v7 = 1;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
  v14 = v9;
  v10 = 0;
  while ( v7 >= 0 )
  {
    if ( (int)v10 < v9 )
    {
      memset_0(v20, 0, 0x44uLL);
      v11 = *((_QWORD *)this + 49);
      v19 = 72;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v11 + 48LL))(v11, v10, &v19, 1LL);
      if ( v7 >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v21)(
               v21,
               &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
               &v18);
        if ( v7 >= 0 )
        {
          v7 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)psz2, (CMVPToken *)((char *)v18 + 24));
          if ( v7 >= 0 )
          {
            if ( !StrCmpIW(a2, psz2[0]) )
            {
              v12 = v20[0];
              if ( a3 )
                *a3 = v20[0];
              v22.cpMin = v12;
              v22.cpMax = v12 + 1;
              CMVPEditControl::_SetSelEx(this, &v22);
              CMVPEditControl::_ReplaceSel(this, &pvParam, 1);
              v7 = 0;
              v8 = 1;
            }
            MVPTOKENDATA::Destroy((LPVOID *)psz2);
          }
          CMVPToken::Release(v18);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v9 = v14;
      ++v10;
      if ( !v8 )
        continue;
    }
    if ( v7 >= 0 )
      v7 = v8 == 0;
    break;
  }
  *((_BYTE *)this + 704) &= ~2u;
  result = (unsigned int)v7;
  *((_BYTE *)this + 704) |= 2 * v6;
  return result;
}

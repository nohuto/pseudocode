/*
 * XREFs of ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x1802CA9D8
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802C60D0 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x1802C4DAC (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x1802C4F18 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x1802C67F0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802CAB90 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802CB198 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_RemoveToken(CMVPEditControl *this, const unsigned __int16 *a2, int *a3)
{
  char v3; // si
  int v6; // ebx
  int v7; // r15d
  int v8; // r13d
  unsigned int v9; // r14d
  __int64 v10; // rcx
  LONG v11; // eax
  PCWSTR psz2[4]; // [rsp+38h] [rbp-61h] BYREF
  CMVPToken *v15; // [rsp+58h] [rbp-41h] BYREF
  int v16; // [rsp+60h] [rbp-39h] BYREF
  int v17[5]; // [rsp+64h] [rbp-35h] BYREF
  __int64 v18; // [rsp+78h] [rbp-21h]
  struct _charrange v19; // [rsp+B0h] [rbp+17h] BYREF

  v3 = *((_BYTE *)this + 704);
  *((_BYTE *)this + 704) = v3 | 2;
  v6 = 1;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  v9 = 0;
  while ( v6 >= 0 )
  {
    if ( (int)v9 < v8 )
    {
      memset_0(v17, 0, 0x44uLL);
      v10 = *((_QWORD *)this + 49);
      v16 = 72;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v9, &v16, 1LL);
      if ( v6 >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v18)(
               v18,
               &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
               &v15);
        if ( v6 >= 0 )
        {
          v6 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)psz2, (CMVPToken *)((char *)v15 + 24));
          if ( v6 >= 0 )
          {
            if ( !StrCmpIW(a2, psz2[0]) )
            {
              v11 = v17[0];
              if ( a3 )
                *a3 = v17[0];
              v19.cpMin = v11;
              v19.cpMax = v11 + 1;
              CMVPEditControl::_SetSelEx(this, &v19);
              CMVPEditControl::_ReplaceSel(this, &pszStart, 1);
              v7 = 1;
              v6 = 0;
            }
            MVPTOKENDATA::Destroy((LPVOID *)psz2);
          }
          CMVPToken::Release(v15);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      ++v9;
      if ( !v7 )
        continue;
    }
    if ( v6 >= 0 )
      v6 = v7 == 0;
    break;
  }
  *((_BYTE *)this + 704) &= ~2u;
  *((_BYTE *)this + 704) |= v3 & 2;
  return (unsigned int)v6;
}

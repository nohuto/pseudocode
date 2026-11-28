/*
 * XREFs of ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x180361BC0
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18035CF80 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x18035BBBC (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18035BD50 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18035D7A0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180361D88 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803623B4 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_RemoveToken(CMVPEditControl *this, const unsigned __int16 *a2, int *a3)
{
  char v4; // si
  bool v6; // si
  int v7; // ebx
  int v8; // r15d
  int v9; // r13d
  unsigned int v10; // r14d
  __int64 v11; // rcx
  LONG v12; // eax
  __int64 result; // rax
  PCWSTR psz2[4]; // [rsp+38h] [rbp-61h] BYREF
  CMVPToken *v16; // [rsp+58h] [rbp-41h] BYREF
  int v17; // [rsp+60h] [rbp-39h] BYREF
  int v18[5]; // [rsp+64h] [rbp-35h] BYREF
  __int64 v19; // [rsp+78h] [rbp-21h]
  struct _charrange v20; // [rsp+B0h] [rbp+17h] BYREF

  v4 = *((_BYTE *)this + 704);
  *((_BYTE *)this + 704) = v4 | 2;
  v6 = (v4 & 2) != 0;
  v7 = 1;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  v10 = 0;
  while ( v7 >= 0 )
  {
    if ( (int)v10 < v9 )
    {
      memset_0(v18, 0, 0x44uLL);
      v11 = *((_QWORD *)this + 49);
      v17 = 72;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v11 + 48LL))(v11, v10, &v17, 1LL);
      if ( v7 >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v19)(
               v19,
               &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
               &v16);
        if ( v7 >= 0 )
        {
          v7 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)psz2, (CMVPToken *)((char *)v16 + 24));
          if ( v7 >= 0 )
          {
            if ( !StrCmpIW(a2, psz2[0]) )
            {
              v12 = v18[0];
              if ( a3 )
                *a3 = v18[0];
              v20.cpMin = v12;
              v20.cpMax = v12 + 1;
              CMVPEditControl::_SetSelEx(this, &v20);
              CMVPEditControl::_ReplaceSel(this, &pszPath, 1);
              v8 = 1;
              v7 = 0;
            }
            MVPTOKENDATA::Destroy((LPVOID *)psz2);
          }
          CMVPToken::Release(v16);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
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

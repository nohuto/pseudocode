/*
 * XREFs of sub_1800F4524 @ 0x1800F4524
 * Callers:
 *     sub_1800F2E70 @ 0x1800F2E70 (sub_1800F2E70.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     GetLocaleInfoW @ 0x18014C492 (GetLocaleInfoW.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800F4524(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _DWORD *v4; // r15
  LANGID ThreadUILanguage; // ax
  unsigned int v6; // esi
  _DWORD *v7; // rax
  unsigned __int64 v8; // rbp
  _BYTE *v9; // r14
  _QWORD *v10; // r12
  int v11; // eax
  __int64 v12; // rax
  WCHAR LCData[4]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+28h] [rbp-C0h]
  _BYTE v16[128]; // [rsp+30h] [rbp-B8h] BYREF

  v2 = a2;
  v15 = a2;
  v4 = &unk_180600B20;
  ThreadUILanguage = GetThreadUILanguage();
  v6 = 0;
  if ( GetLocaleInfoW(ThreadUILanguage, 0x20000070u, LCData, 2) > 0 )
  {
    v7 = &unk_180600B10;
    if ( *(_DWORD *)LCData != 1 )
      v7 = &unk_180600B20;
    v4 = v7;
  }
  memset(v16, 0, sizeof(v16));
  v8 = 0LL;
  v9 = &v16[8];
  v10 = (_QWORD *)(a1 + 272);
  do
  {
    *((_DWORD *)v9 + 2) = v4[v8];
    v11 = *(_DWORD *)(a1 + 168);
    *((_QWORD *)v9 - 1) = v2;
    if ( v11 == 1 || v11 == 2 && v8 - 2 > 1 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 24LL))(*v10);
      v2 = v15;
      *(_QWORD *)v9 = v12;
    }
    else
    {
      *(_QWORD *)v9 = 0LL;
    }
    ++v8;
    ++v10;
    v9 += 32;
  }
  while ( v8 < 4 );
  if ( !(unsigned int)USER32_2514(4LL, v16) )
    return (unsigned int)sub_1800B1F90();
  return v6;
}

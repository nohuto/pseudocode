/*
 * XREFs of sub_1804551F0 @ 0x1804551F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_1802F56B0 @ 0x1802F56B0 (sub_1802F56B0.c)
 *     sub_1804505F0 @ 0x1804505F0 (sub_1804505F0.c)
 *     sub_18045CA4C @ 0x18045CA4C (sub_18045CA4C.c)
 *     sub_18045CFB0 @ 0x18045CFB0 (sub_18045CFB0.c)
 *     sub_18045DD18 @ 0x18045DD18 (sub_18045DD18.c)
 *     sub_18048791C @ 0x18048791C (sub_18048791C.c)
 *     sub_180487D40 @ 0x180487D40 (sub_180487D40.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804551F0(__int64 a1, __int64 a2, int *a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v8; // r15
  volatile signed __int32 **v9; // rax
  volatile signed __int32 *v10; // rdx
  volatile signed __int32 *v11; // rcx
  volatile signed __int32 *v12; // rcx
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  const WCHAR *v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  const WCHAR *v20; // r8
  __int64 v21; // r14
  int v22; // edi
  __int64 v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-48h]
  volatile signed __int32 *v26; // [rsp+70h] [rbp+8h] BYREF
  char v27; // [rsp+78h] [rbp+10h] BYREF

  v8 = a5;
  *a5 = 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  *(_QWORD *)(a1 + 600) = a2;
  *(_QWORD *)(a1 + 296) = a3;
  v9 = sub_1804505F0(&v26, a3, a3 + 1);
  v10 = 0LL;
  if ( &v27 != (char *)v9 )
  {
    v10 = *v9;
    *v9 = 0LL;
  }
  v11 = *(volatile signed __int32 **)(a1 + 752);
  *(_QWORD *)(a1 + 752) = v10;
  if ( v11 )
    sub_1802F56B0(v11);
  v12 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    sub_1802F56B0(v12);
  }
  v13 = -1LL;
  if ( *(_QWORD *)(a4 + 24) )
  {
    sub_1800C57DC(a1 + 216);
    *(_QWORD *)(a1 + 224) = -1LL;
    *(_QWORD *)(a1 + 232) = -1LL;
    v16 = *(const WCHAR **)(a4 + 24);
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    sub_1800B2050(v15, v14, v16, v17, v25, (_QWORD *)(a1 + 216));
  }
  if ( *(_QWORD *)(a4 + 32) )
  {
    sub_1800C57DC(a1 + 1024);
    *(_QWORD *)(a1 + 1032) = -1LL;
    *(_QWORD *)(a1 + 1040) = -1LL;
    v20 = *(const WCHAR **)(a4 + 32);
    do
      ++v13;
    while ( v20[v13] );
    sub_1800B2050(v19, v18, v20, v13, v25, (_QWORD *)(a1 + 1024));
  }
  sub_18048791C(a1 + 336, a4, a3);
  v21 = a1 - 80;
  v22 = sub_18045CFB0(a1 - 80, a4);
  if ( v22 >= 0 )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_18025D628(RegHandle, &stru_18065BE90, **(_DWORD **)(a1 + 296), *(_DWORD *)(*(_QWORD *)(a1 + 296) + 4LL));
    v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(a1 - 80);
    if ( v22 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 309) )
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 40LL))(a1 - 80);
      *(_BYTE *)(a1 + 592) = 0;
      if ( v22 >= 0 && (!*(_BYTE *)(a1 + 309) || **(_DWORD **)(a1 + 296) == 3) )
      {
        v26 = 0LL;
        sub_18008C238(&v26);
        v22 = (*(__int64 (__fastcall **)(__int64, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v21 + 128LL))(
                a1 - 80,
                dword_1805EF050,
                &v26);
        if ( v22 < 0 )
        {
          if ( **(_DWORD **)(a1 + 296) == 3 && v22 == -2147024875 )
            v22 = 1;
        }
        else
        {
          v22 = sub_18045CA4C(v23, v26, v8);
        }
        sub_18008C238(&v26);
      }
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 168LL))(a1 - 80, v8);
      sub_18045DD18(a1 - 80);
    }
  }
  sub_180487D40(a1 + 336);
  *(_QWORD *)(a1 + 600) = 0LL;
  return (unsigned int)v22;
}

/*
 * XREFs of sub_18036E6CC @ 0x18036E6CC
 * Callers:
 *     sub_18036E414 @ 0x18036E414 (sub_18036E414.c)
 * Callees:
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_180369724 @ 0x180369724 (sub_180369724.c)
 *     sub_18036E7FC @ 0x18036E7FC (sub_18036E7FC.c)
 *     sub_180370094 @ 0x180370094 (sub_180370094.c)
 */

__int64 __fastcall sub_18036E6CC(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  char *v5; // rcx
  int v7; // r11d
  int v8; // eax
  int v9; // ebx
  char *v10; // rdi
  unsigned int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  int v15; // ecx
  char *v17; // [rsp+68h] [rbp+10h] BYREF
  wchar_t *v18; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0LL;
  v7 = -2147024809;
  v17 = 0LL;
  if ( *(_DWORD *)(a2 + 540) && a1[14] + *(unsigned int *)(a2 + 536) == a1[14] + *(unsigned int *)(a1[14] + 32LL) )
  {
    v8 = sub_18005756C((_WORD *)a2, 0x104uLL, &v17);
    v5 = v17;
    v9 = v8;
  }
  else
  {
    v9 = -2147024809;
  }
  if ( (unsigned __int64)(v5 - 1) > 0x102 )
    v9 = v7;
  if ( v9 >= 0 )
  {
    v18 = (wchar_t *)a2;
    if ( (int)sub_180369724((__int64)(a1 + 3), &v18, &v17) >= 0 )
      v9 = -2147467259;
    if ( v9 >= 0 )
    {
      v10 = (char *)sub_180370094(a1, *(unsigned int *)(a1[14] + 20LL));
      v11 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 160LL))(a1);
      memcpy(v10, (const void *)a2, v11);
      v12 = a1[14] + 20LL;
      v17 = v10;
      v9 = sub_18036E7FC(a1 + 3, v13, &v17, v12);
      if ( v9 >= 0 )
      {
        *(_DWORD *)(a1[14] + 32LL) += *(_DWORD *)(a2 + 540);
        v14 = a1[14];
        v15 = *(_DWORD *)(v14 + 20);
        *a3 = v15;
        *(_DWORD *)(v14 + 20) = v15 + 1;
      }
    }
  }
  return (unsigned int)v9;
}

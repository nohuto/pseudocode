/*
 * XREFs of sub_18036AA60 @ 0x18036AA60
 * Callers:
 *     sub_18036AB60 @ 0x18036AB60 (sub_18036AB60.c)
 *     sub_18036AFE0 @ 0x18036AFE0 (sub_18036AFE0.c)
 *     sub_18036B380 @ 0x18036B380 (sub_18036B380.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036C250 @ 0x18036C250 (sub_18036C250.c)
 *     sub_18036F5E4 @ 0x18036F5E4 (sub_18036F5E4.c)
 *     sub_18036FBAC @ 0x18036FBAC (sub_18036FBAC.c)
 *     sub_1803707F4 @ 0x1803707F4 (sub_1803707F4.c)
 *     sub_180370EB4 @ 0x180370EB4 (sub_180370EB4.c)
 */

__int64 __fastcall sub_18036AA60(__int64 a1, int a2, int a3, int a4, LPCWSTR psz, int a6, __int64 a7)
{
  HRESULT v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 64) = a3;
  *(_DWORD *)(a1 + 68) = a4;
  v8 = SHStrDupW(psz, (LPWSTR *)(a1 + 72));
  if ( v8 < 0 )
    goto LABEL_8;
  v8 = sub_180370EB4(a1);
  if ( v8 < 0 )
    goto LABEL_8;
  if ( a7 )
  {
    v13 = 0LL;
    *(_BYTE *)(a1 + 168) = 1;
    sub_180008184(&v13);
    v8 = sub_1803707F4(a1, &v13);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 216LL))(a1, v13, a7);
    LOBYTE(v9) = 1;
    sub_18036C250(a1, v9);
    sub_180008184(&v13);
  }
  if ( v8 < 0 )
  {
LABEL_8:
    if ( !a6 )
    {
      sub_18036FBAC(a1);
      v10 = a7;
      *(_BYTE *)(a1 + 168) = 1;
      v8 = sub_18036F5E4(a1, v10);
      if ( v8 >= 0 )
        v8 = sub_180370EB4(a1);
      LOBYTE(v11) = 1;
      sub_18036C250(a1, v11);
    }
  }
  return (unsigned int)v8;
}

/*
 * XREFs of sub_18015935C @ 0x18015935C
 * Callers:
 *     sub_180341AF0 @ 0x180341AF0 (sub_180341AF0.c)
 * Callees:
 *     sub_180323C8C @ 0x180323C8C (sub_180323C8C.c)
 *     sub_18032F628 @ 0x18032F628 (sub_18032F628.c)
 *     sub_1803419BC @ 0x1803419BC (sub_1803419BC.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

bool __fastcall sub_18015935C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  bool v6; // bl
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  **(_DWORD **)a1 = sub_18032F628(a3, &v9);
  if ( **(int **)a1 >= 0 && a3 == sub_18057D958(*(_QWORD *)(a1 + 16), qword_180761C68) )
  {
    v5 = v9;
    if ( !v9 )
      goto LABEL_6;
    v8 = *(_OWORD *)(a1 + 24);
    sub_1803419BC(v9, &v8);
  }
  v5 = v9;
LABEL_6:
  v6 = **(_DWORD **)a1 >= 0;
  if ( v5 )
    sub_180323C8C();
  return v6;
}

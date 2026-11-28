/*
 * XREFs of sub_180494B80 @ 0x180494B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180142A10 @ 0x180142A10 (sub_180142A10.c)
 *     sub_18059F2A0 @ 0x18059F2A0 (sub_18059F2A0.c)
 */

__int64 __fastcall sub_180494B80(__int64 a1, HWND a2, BOOL *a3)
{
  char v5; // al
  __int64 v6; // rdx
  BOOL v7; // r11d
  HWND v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = a2;
  v5 = sub_18059F2A0(a2);
  v7 = 0;
  if ( v5 )
    v7 = (int)sub_180142A10((_QWORD *)(a1 + 48), v6, &v9, &v10) >= 0;
  *a3 = v7;
  return 0LL;
}

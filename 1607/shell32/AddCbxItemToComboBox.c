/*
 * XREFs of AddCbxItemToComboBox @ 0x1804F181C
 * Callers:
 *     AddCbxItemToComboBoxCallback @ 0x1804F18AC (AddCbxItemToComboBoxCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddCbxItemToComboBox(HWND a1, int *a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rcx
  int v7; // edx
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  int *v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+3Ch] [rbp-2Ch]
  int v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+44h] [rbp-24h]
  int v16; // [rsp+48h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-18h]

  v9 = *a2;
  v10 = *((_QWORD *)a2 + 1);
  v11 = a2 + 4;
  v13 = a2[135];
  v14 = a2[136];
  v15 = a2[137];
  v16 = a2[138];
  v4 = *((_QWORD *)a2 + 71);
  v12 = 260;
  v17 = v4;
  v5 = SendMessageW(a1, 0x40Bu, 0LL, (LPARAM)&v9);
  v6 = v5;
  v7 = v5;
  result = 0LL;
  *a3 = v6;
  if ( v7 < 0 )
    return 2147500037LL;
  return result;
}

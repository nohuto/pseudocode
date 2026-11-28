/*
 * XREFs of sub_1803D1CD8 @ 0x1803D1CD8
 * Callers:
 *     sub_1803D191C @ 0x1803D191C (sub_1803D191C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5810 @ 0x1800C5810 (sub_1800C5810.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1802163A8 @ 0x1802163A8 (sub_1802163A8.c)
 */

__int64 __fastcall sub_1803D1CD8(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  int v5; // ebx
  const WCHAR *v7[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v9; // [rsp+68h] [rbp+10h] BYREF

  memset(v7, 0, 24);
  if ( *(_DWORD *)(a1 + 40) )
  {
    v5 = -2147467259;
    if ( !sub_1800C6650((HMODULE)&_ImageBase, *(_DWORD *)(a1 + 44) != 0 ? 10535 : 10532, a3, &v9, &v8) )
      goto LABEL_6;
    v4 = sub_1800C58B0((__int64)v7, (__int64)v9, (unsigned __int16)v8);
  }
  else
  {
    v4 = sub_1800C5810((__int64)v7, (HMODULE)&_ImageBase);
  }
  v5 = v4;
LABEL_6:
  if ( v5 >= 0 )
    v5 = sub_1802163A8(*(_QWORD *)(a1 + 24), v7[0]);
  sub_1800C57DC((__int64)v7);
  return (unsigned int)v5;
}

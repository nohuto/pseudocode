/*
 * XREFs of sub_1803BA040 @ 0x1803BA040
 * Callers:
 *     sub_1803B9D00 @ 0x1803B9D00 (sub_1803B9D00.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_1803BA040(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  int v6; // edi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = a1;
  v3 = qword_180760E38;
  v4 = 0;
  if ( !qword_180760E38 || !*(_WORD *)qword_180760E38 )
  {
    v6 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x11A9u, a3, &v9, &v8) )
      v6 = sub_1800C58B0((__int64)&qword_180760E38, (__int64)v9, (unsigned __int16)v8);
    v3 = qword_180760E38;
    v4 = v6;
  }
  *a2 = v3;
  return v4;
}

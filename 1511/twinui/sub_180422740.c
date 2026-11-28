/*
 * XREFs of sub_180422740 @ 0x180422740
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 */

__int64 __fastcall sub_180422740(__int64 a1, HSTRING a2)
{
  int v4; // eax
  HSTRING v5; // rcx
  unsigned int v6; // ebx
  HSTRING v8; // [rsp+30h] [rbp+8h] BYREF

  WindowsDeleteString(*(HSTRING *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = 0LL;
  v8 = 0LL;
  v4 = sub_18042006C(a2, &v8);
  v5 = v8;
  v6 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 72) = v8;
    v5 = 0LL;
  }
  if ( v5 )
    WindowsDeleteString(v5);
  return v6;
}

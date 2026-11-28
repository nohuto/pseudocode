/*
 * XREFs of sub_180516F6C @ 0x180516F6C
 * Callers:
 *     sub_1805171C0 @ 0x1805171C0 (sub_1805171C0.c)
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     sub_1805169E8 @ 0x1805169E8 (sub_1805169E8.c)
 */

void __fastcall sub_180516F6C(__int64 a1, int a2)
{
  const WCHAR *v4; // rcx
  int inited; // eax
  const OLECHAR *v6; // rcx
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF
  PCWSTR prgsz; // [rsp+60h] [rbp+18h] BYREF

  VariantInit(&pvarg);
  if ( a2 == 30139 )
  {
    v6 = &pszDefault;
    if ( *(_QWORD *)(a1 + 96) )
      v6 = *(const OLECHAR **)(a1 + 96);
    inited = sub_18003BEA0(v6, &pvarg);
  }
  else
  {
    if ( a2 != 30140 )
      return;
    v4 = &pszDefault;
    if ( *(_QWORD *)(a1 + 96) )
      v4 = *(const WCHAR **)(a1 + 96);
    prgsz = v4;
    inited = InitVariantFromStringArray(&prgsz, 1u, &pvarg);
  }
  if ( inited >= 0 && (int)sub_1805169E8(a1, a2, (__int64)&pvarg) < 0 )
    VariantClear(&pvarg);
}

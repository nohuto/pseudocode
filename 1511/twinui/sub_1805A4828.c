/*
 * XREFs of sub_1805A4828 @ 0x1805A4828
 * Callers:
 *     sub_18032E954 @ 0x18032E954 (sub_18032E954.c)
 *     sub_180330A00 @ 0x180330A00 (sub_180330A00.c)
 *     sub_18039AA70 @ 0x18039AA70 (sub_18039AA70.c)
 *     sub_18039C9F0 @ 0x18039C9F0 (sub_18039C9F0.c)
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 */

char __fastcall sub_1805A4828(struct DirectUI::Element *a1, const WCHAR *a2, const WCHAR *a3)
{
  char result; // al
  int inited; // eax
  __int64 v6; // rdi
  VARIANTARG *v7; // rbx
  int v8; // [rsp+28h] [rbp-19h] BYREF
  VARIANTARG v9[2]; // [rsp+30h] [rbp-11h] BYREF
  int v10; // [rsp+60h] [rbp+1Fh]
  VARIANT pvar[2]; // [rsp+68h] [rbp+27h] BYREF
  PCWSTR prgsz; // [rsp+B0h] [rbp+6Fh] BYREF
  PCWSTR v13; // [rsp+B8h] [rbp+77h] BYREF

  v13 = a3;
  prgsz = a2;
  result = DirectUI::EventManager::FWantAnyEvent(a1);
  if ( result )
  {
    v8 = 30139;
    memset(v9, 0, sizeof(v9));
    v10 = 30140;
    memset(pvar, 0, sizeof(pvar));
    inited = 0;
    if ( prgsz )
    {
      inited = sub_18003BEA0(prgsz, v9);
      if ( inited >= 0 )
        inited = InitVariantFromStringArray(&prgsz, 1u, pvar);
    }
    v6 = 2LL;
    if ( v13 )
    {
      if ( inited < 0 || (int)sub_18003BEA0(v13, &v9[1]) < 0 )
      {
LABEL_11:
        v7 = &v9[1];
        do
        {
          VariantClear(v7 - 1);
          result = VariantClear(v7);
          v7 = (VARIANTARG *)((char *)v7 + 56);
          --v6;
        }
        while ( v6 );
        return result;
      }
      inited = InitVariantFromStringArray(&v13, 1u, &pvar[1]);
    }
    if ( inited >= 0 )
      sub_1802CC43C(a1, &v8, 2uLL);
    goto LABEL_11;
  }
  return result;
}

/*
 * XREFs of sub_18051FFE0 @ 0x18051FFE0
 * Callers:
 *     sub_180520090 @ 0x180520090 (sub_180520090.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18051FFE0(__int64 a1)
{
  unsigned __int64 v1; // rsi
  __int64 v3; // rdi
  DirectUI::Element *v4; // rcx
  void *v5; // rcx

  v1 = *(unsigned int *)(a1 + 204);
  *(_QWORD *)a1 = &off_18069DD68;
  v3 = (unsigned int)v1;
  if ( v1 < *(_QWORD *)(a1 + 232) )
  {
    do
    {
      v4 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 224) + 8 * v3);
      if ( v4 )
      {
        DirectUI::Element::Destroy(v4, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v3) = 0LL;
      }
      LODWORD(v1) = v1 + 1;
      v3 = (unsigned int)v1;
    }
    while ( (unsigned __int64)(unsigned int)v1 < *(_QWORD *)(a1 + 232) );
  }
  v5 = *(void **)(a1 + 224);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 224) = 0LL;
  }
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}

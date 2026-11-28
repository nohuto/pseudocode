/*
 * XREFs of sub_1805A898C @ 0x1805A898C
 * Callers:
 *     sub_1805A3290 @ 0x1805A3290 (sub_1805A3290.c)
 *     sub_1805A5060 @ 0x1805A5060 (sub_1805A5060.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A898C(__int64 ***a1, unsigned int *a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // esi
  __int64 *v4; // rdi
  __int64 v5; // rcx

  v2 = 0LL;
  v3 = *a2;
  v4 = **a1;
  v5 = *v4;
  if ( *(_QWORD *)(*v4 + 72) )
  {
    do
    {
      DirectUI::TouchScrollViewer::SetContact(*(DirectUI::TouchScrollViewer **)(*(_QWORD *)(v5 + 64) + 8 * v2), v3, 1);
      v5 = *v4;
      ++v2;
    }
    while ( v2 < *(_QWORD *)(*v4 + 72) );
  }
  return 1LL;
}

/*
 * XREFs of sub_1805A6368 @ 0x1805A6368
 * Callers:
 *     sub_1805A7CAC @ 0x1805A7CAC (sub_1805A7CAC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A6368(__int64 ***a1, unsigned int *a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // esi
  __int64 *v4; // rdi
  __int64 v5; // rcx

  v2 = 0LL;
  v3 = *a2;
  v4 = **a1;
  v5 = *v4;
  if ( *(_QWORD *)(*v4 + 144) )
  {
    do
    {
      DirectUI::TouchScrollViewer::SetContact(*(DirectUI::TouchScrollViewer **)(*(_QWORD *)(v5 + 136) + 8 * v2), v3, 1);
      v5 = *v4;
      ++v2;
    }
    while ( v2 < *(_QWORD *)(*v4 + 144) );
  }
  return 1LL;
}

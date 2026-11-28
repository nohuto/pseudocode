/*
 * XREFs of ?FindInAutoWordList@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@HPEBGPEBF@Z @ 0x180272F74
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBF_N@Z @ 0x180272680 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBF_N@Z.c)
 * Callees:
 *     <none>
 */

struct TaihangCore::UDXENTRY *__fastcall TaihangCore::DictUdx::FindInAutoWordList(
        TaihangCore::DictUdx *this,
        int a2,
        const unsigned __int16 *a3,
        const __int16 *a4)
{
  __int64 v7; // rax
  int v8; // edi
  __int64 v9; // rbx
  unsigned int v10; // ebp
  __int64 v11; // rsi

  if ( a2 <= 1 )
    return 0LL;
  v7 = *((_QWORD *)this + 1);
  v8 = *(_DWORD *)(v7 + 16);
  v9 = v7 + 1209216;
  if ( v8 > 2048 )
    v8 = 2048;
  v10 = 0;
  if ( !v8 )
    return 0LL;
  while ( 1 )
  {
    v11 = *(unsigned __int8 *)(v9 + 10);
    if ( a2 == (_DWORD)v11
      && *a3 == *(_WORD *)(v9 + 12)
      && a3[1] == *(_WORD *)(v9 + 14)
      && !wcsncmp(a3, (const wchar_t *)(v9 + 12), *(unsigned __int8 *)(v9 + 10))
      && (a2 >= 3
       || !a4
       || *(unsigned __int16 *)(v9 + 2 * v11 + 12) == *a4
       && *(unsigned __int16 *)(v9 + 2LL * (unsigned int)(v11 + 1) + 12) == a4[1]) )
    {
      break;
    }
    ++v10;
    v9 += 60LL;
    if ( v10 >= v8 )
      return 0LL;
  }
  return (struct TaihangCore::UDXENTRY *)v9;
}

/*
 * XREFs of ?Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z @ 0x18022E63C
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x18022DE4C (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x18022E004 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 * Callees:
 *     <none>
 */

struct TaihangCore::UDXENTRY *__fastcall TaihangCore::DictUdx::Find(
        TaihangCore::DictUdx *this,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        const __int16 *a5)
{
  size_t v5; // rsi
  __int64 v7; // rbx
  int v8; // r12d
  int v9; // ebp
  __int64 i; // rbx
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8

  v5 = a3;
  if ( a3 > 1 )
  {
    v7 = *((_QWORD *)this + 1);
    v8 = *(_DWORD *)(v7 + 12);
    if ( v8 > 20000 )
      v8 = 20000;
    v9 = 0;
    for ( i = v7 - 60LL * *(unsigned int *)(v7 + 12) + 1209216; v9 < v8; i += 60LL )
    {
      v11 = *(unsigned __int8 *)(i + 10);
      if ( v11 == (_DWORD)v5
        && *(_WORD *)(i + 12) == *a4
        && *(_WORD *)(i + 14) == a4[1]
        && !wcsncmp((const wchar_t *)(i + 12), a4, v5) )
      {
        if ( !a5 )
          return (struct TaihangCore::UDXENTRY *)i;
        v12 = 0LL;
        v13 = v11;
        if ( !v11 )
          return (struct TaihangCore::UDXENTRY *)i;
        while ( v11 < 0x18 && *(unsigned __int16 *)(i + 2 * (v13 + v12) + 12) == a5[v12] )
        {
          ++v11;
          if ( ++v12 >= v13 )
            return (struct TaihangCore::UDXENTRY *)i;
        }
      }
      ++v9;
    }
  }
  return 0LL;
}

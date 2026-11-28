/*
 * XREFs of ?RemoveNruEntry@DictUdx@TaihangCore@@IEAA_NXZ @ 0x18022EFF0
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x18022DE4C (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 */

char __fastcall TaihangCore::DictUdx::RemoveNruEntry(TaihangCore::DictUdx *this)
{
  _DWORD *v1; // rdi
  __int64 v2; // rcx
  unsigned int v4; // ebx
  unsigned int *v5; // rax
  unsigned int *v6; // r8
  unsigned int v7; // edx
  __int64 v8; // rsi
  _DWORD *v9; // rax
  unsigned int v10; // ecx

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  v2 = 20000LL;
  if ( v1[3] != 20000 )
    return 0;
  v4 = 0;
  v5 = v1 + 2304;
  v6 = 0LL;
  v7 = -1;
  do
  {
    if ( *v5 <= v7 )
    {
      v7 = *v5;
      v6 = v5;
    }
    v5 += 15;
    --v2;
  }
  while ( v2 );
  if ( !v6 )
    return 0;
  v8 = ((char *)v6 - (char *)(v1 + 2304)) / 60;
  memmove_0(v1 + 2319, v1 + 2304, 60LL * (unsigned int)v8);
  --v1[3];
  v9 = v1 + 256;
  v10 = 0;
  while ( 1 )
  {
    v10 += *v9;
    if ( v10 > (unsigned int)v8 )
      break;
    ++v4;
    ++v9;
    if ( v4 >= 0x2DA )
      return 1;
  }
  v1[v4 + 256] = *v9 - 1;
  return 1;
}

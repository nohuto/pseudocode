/*
 * XREFs of ??0CCategoryProvider@@QEAA@XZ @ 0x18015D680
 * Callers:
 *     CCategoryProvider_CreateWithParams @ 0x18015D754 (CCategoryProvider_CreateWithParams.c)
 *     CCategoryProvider_CreateInstance @ 0x1802BC490 (CCategoryProvider_CreateInstance.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

CCategoryProvider *__fastcall CCategoryProvider::CCategoryProvider(CCategoryProvider *this)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
  *((_QWORD *)this + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
  *((_DWORD *)this + 4) = 1;
  memset_0((char *)this + 48, 0, 0x24uLL);
  *((_QWORD *)this + 11) = 0LL;
  return this;
}

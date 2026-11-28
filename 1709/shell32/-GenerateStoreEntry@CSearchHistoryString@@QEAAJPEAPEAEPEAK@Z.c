/*
 * XREFs of ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z @ 0x18046D918
 * Callers:
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x18046EB70 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

__int64 __fastcall CSearchHistoryString::GenerateStoreEntry(const void **this, unsigned __int8 **a2, unsigned int *a3)
{
  _WORD *v5; // rcx
  __int64 v7; // rax
  unsigned int v8; // edx
  __int16 v9; // cx
  signed int v10; // ebx

  *a2 = 0LL;
  v5 = *this;
  v7 = -1LL;
  do
    ++v7;
  while ( v5[v7] );
  v8 = 2 * v7 + 2;
  *a3 = v8;
  v9 = *(_WORD *)*this;
  v10 = v9 == 0 ? 0x80004005 : 0;
  if ( v9 )
  {
    *a2 = 0LL;
    if ( is_mul_ok(v8, 1uLL) )
    {
      v10 = CTCoAllocPolicy::Alloc((void *)v8, 1, v8, (void **)a2);
      if ( v10 >= 0 )
        memcpy_0(*a2, *this, *a3);
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v10;
}

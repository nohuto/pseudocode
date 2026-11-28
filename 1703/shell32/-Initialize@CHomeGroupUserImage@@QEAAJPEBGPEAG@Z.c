/*
 * XREFs of ?Initialize@CHomeGroupUserImage@@QEAAJPEBGPEAG@Z @ 0x1802F8090
 * Callers:
 *     ?CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z @ 0x1802F6F28 (-CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::Initialize(char **this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+20h] [rbp-18h]

  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  result = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v4, v10, this + 7);
  if ( (int)result >= 0 )
  {
    do
      ++v3;
    while ( a3[v3] );
    return _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a3, v3, v11, this + 8);
  }
  return result;
}

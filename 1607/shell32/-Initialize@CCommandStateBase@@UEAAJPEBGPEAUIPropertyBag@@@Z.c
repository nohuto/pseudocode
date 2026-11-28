/*
 * XREFs of ?Initialize@CCommandStateBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1800C5790
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCommandStateBase::Initialize(IUnknown **this, const unsigned __int16 *a2, struct IPropertyBag *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  char **v7; // rbx
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-18h]

  IUnknown_Set(this + 2, a3);
  v7 = (char **)(this + 3);
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v8, v10, v7);
}

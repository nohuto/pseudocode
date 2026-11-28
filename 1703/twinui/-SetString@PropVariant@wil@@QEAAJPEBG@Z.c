/*
 * XREFs of ?SetString@PropVariant@wil@@QEAAJPEBG@Z @ 0x1803B8E98
 * Callers:
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x1803B7860 (-ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall wil::PropVariant::SetString(wil::PropVariant *this, const wchar_t *value)
{
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 result; // rax
  unsigned __int64 v8; // [rsp+20h] [rbp-18h]

  PropVariantClear(this);
  v6 = -1LL;
  do
    ++v6;
  while ( value[v6] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, value, v6, v8, &this->bstrVal);
  if ( (int)result >= 0 )
    this->vt = 31;
  return result;
}

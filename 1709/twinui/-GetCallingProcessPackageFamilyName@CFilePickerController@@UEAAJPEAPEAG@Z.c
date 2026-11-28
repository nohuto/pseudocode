/*
 * XREFs of ?GetCallingProcessPackageFamilyName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x180379570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CFilePickerController::GetCallingProcessPackageFamilyName(
        CFilePickerController *this,
        wchar_t **packageFamilyName)
{
  unsigned __int64 v2; // r9
  wchar_t *pszStringData; // r8
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v7; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  *packageFamilyName = 0LL;
  v2 = -1LL;
  pszStringData = this->_spszPackageFamilyName._pszStringData;
  do
    ++v2;
  while ( pszStringData[v2] );
  v4 = _AllocStringWorker<CTCoAllocPolicy>(
         this,
         (unsigned int)packageFamilyName,
         pszStringData,
         v2,
         v7,
         packageFamilyName);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x801u, "shell\\twinui\\picker\\filepickercontroller.cpp", v4);
  return v5;
}

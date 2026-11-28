/*
 * XREFs of ?GetPropertyValue@JointResizeAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1802AB190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180240EFC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall JointResizeAcc::GetPropertyValue(JointResizeAcc *this, int propertyId, tagVARIANT *retVal)
{
  wchar_t *pszStringData; // rcx
  HRESULT inited; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  VariantInit(retVal);
  if ( propertyId != 30011 )
  {
    if ( (unsigned int)(propertyId - 30137) <= 1 )
    {
      retVal->vt = 11;
      retVal->iVal = -1;
    }
    return 0LL;
  }
  pszStringData = (wchar_t *)pszStatus;
  if ( this->m_automationId._pszStringData )
    pszStringData = this->m_automationId._pszStringData;
  inited = InitVariantFromString(pszStringData, retVal);
  v9 = inited;
  if ( inited >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x6Du,
    "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
    inited);
  return v9;
}

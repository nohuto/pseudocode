/*
 * XREFs of ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180190F40
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE60 (-QueryInterface@CActiveDesktop@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActiveDesktop@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE70 (-QueryInterface@CActiveDesktop@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActiveDesktop@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE80 (-QueryInterface@CActiveDesktop@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActiveDesktop@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE90 (-QueryInterface@CActiveDesktop@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CActiveDesktop_CreateInstance @ 0x1804353D0 (CActiveDesktop_CreateInstance.c)
 * Callees:
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x180435054 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 */

HRESULT __fastcall CActiveDesktop::QueryInterface(CActiveDesktop *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IActiveDesktop.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IActiveDesktop.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IActiveDesktop.Data4;
  if ( !v4 )
    CActiveDesktop::_Initialize(this);
  return QISearch(this, (LPCQITAB)&off_18052E690, a2, a3);
}

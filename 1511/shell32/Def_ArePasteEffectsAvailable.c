/*
 * XREFs of Def_ArePasteEffectsAvailable @ 0x180252EF4
 * Callers:
 *     Def_IsPasteAvailable @ 0x180253228 (Def_IsPasteAvailable.c)
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x180271F68 (-_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z.c)
 * Callees:
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800CB44C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800CB4C4 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18025057C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z @ 0x180251908 (-_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180251C4C (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18058A628 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

__int64 __fastcall Def_ArePasteEffectsAvailable(struct IDropTarget *a1, int a2, struct IUnknown *a3, _DWORD *a4)
{
  unsigned int v8; // esi
  char DWORD; // bl
  char v10; // bl
  int v11; // r14d
  int v12; // r14d
  _BYTE v14[16]; // [rsp+20h] [rbp-78h] BYREF
  LPDATAOBJECT ppDataObj; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-60h] BYREF

  v8 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a1 && CountClipboardFormats() > 0 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v14, a3);
    CRPCTimeout::CRPCTimeout((CRPCTimeout *)v16, 0);
    if ( (int)_GetClipboard(&ppDataObj) >= 0 )
    {
      DWORD = DataObj_GetDWORD(ppDataObj, (unsigned __int16)word_180707A3C, 5LL);
      if ( v16[4] )
        DWORD = 0;
      v10 = a2 & 7 & DWORD;
      v11 = _CheckEffect(a1, ppDataObj, v10 & 3);
      v12 = _CheckEffect(a1, ppDataObj, v10 & 4) | v11;
      LOBYTE(v8) = (a2 & v12) != 0;
      if ( a4 )
        *a4 = v12;
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v16);
    CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v14);
  }
  return v8;
}

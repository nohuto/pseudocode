/*
 * XREFs of SafeSaveToStream @ 0x1804F3C68
 * Callers:
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x1804007B8 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     ?_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z @ 0x1804013D0 (-_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetSafeSaveStream @ 0x1804F3024 (GetSafeSaveStream.c)
 */

__int64 __fastcall SafeSaveToStream(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, IStream **))
{
  int SafeSaveStream; // esi
  IStream *v6; // [rsp+20h] [rbp-18h] BYREF

  SafeSaveStream = GetSafeSaveStream(a2, &v6);
  if ( SafeSaveStream >= 0 )
  {
    SafeSaveStream = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6, 1LL);
    if ( SafeSaveStream >= 0 )
      SafeSaveStream = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IStream **), _QWORD))(*a2)[8])(
                         a2,
                         0LL);
    ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)SafeSaveStream;
}

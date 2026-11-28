/*
 * XREFs of ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180220738
 * Callers:
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180098078 (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18046037C (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180098260 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     SetFileClassHandler @ 0x18042E1E0 (SetFileClassHandler.c)
 */

__int64 __fastcall CFileSysItemString::_SetFileClassKnownHandler(
        CFileSysItemString *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 result; // rax
  const unsigned __int16 *v8; // rax

  result = 0LL;
  if ( !*((_WORD *)a1 + 12) )
  {
    if ( a2 )
    {
      v8 = CFileSysItemString::Class(a1);
      return SetFileClassHandler(v8, a2, a3, a4);
    }
  }
  return result;
}

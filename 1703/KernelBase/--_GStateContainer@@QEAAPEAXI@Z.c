/*
 * XREFs of ??_GStateContainer@@QEAAPEAXI@Z @ 0x180017FC4
 * Callers:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180014BF8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180017F1C (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180018000 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 */

HKEY *__fastcall StateContainer::`scalar deleting destructor'(HKEY *P)
{
  HKEY v2; // rcx

  v2 = *P;
  if ( v2 )
    RegCloseKey(v2);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}

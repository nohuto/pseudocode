/*
 * XREFs of ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180196560
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180110B34 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x1801120E0 (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v4; // rcx

  v4 = *a1;
  if ( a2 != v4 )
  {
    if ( v4 )
      CoTaskMemFree(v4);
    *a1 = a2;
  }
}

/*
 * XREFs of ?GetAt@CCDBurnFolderPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1802EC320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetAt(
        CCDBurnFolderPropertyStore *this,
        int a2,
        struct _tagpropertykey *a3)
{
  if ( !a2 )
    *a3 = PKEY_WhichFolder;
  return a2 != 0 ? 0x80070057 : 0;
}

/*
 * XREFs of ?GetIids@CCachedFileUpdateManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18048EDB0
 * Callers:
 *     ?GetIids@CCachedFileUpdateManager@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801E8C30 (-GetIids@CCachedFileUpdateManager@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801E8C40 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFileUpdateManage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdateManager::GetIids(
        CCachedFileUpdateManager *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_4f4053ce_3625_4eaa_9cb0_c2bfca1d37bd;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

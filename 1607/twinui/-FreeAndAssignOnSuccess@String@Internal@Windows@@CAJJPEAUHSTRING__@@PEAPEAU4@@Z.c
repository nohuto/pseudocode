/*
 * XREFs of ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1801A52B0
 * Callers:
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180156B14 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1802F7814 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180318E3C (-_GetTicketFromUserId@CAuthenticationManager@@AEAAJV-$ComPtr@UIUserIdentity@OnlineId@Authenticat.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x180489BC0 (-_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU-$IVector@PEAUHSTRING__@@@Collection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::FreeAndAssignOnSuccess(int a1, HSTRING a2, HSTRING *a3)
{
  HSTRING v4; // rcx

  if ( a1 >= 0 )
  {
    v4 = *a3;
    *a3 = a2;
    WindowsDeleteString(v4);
  }
  return (unsigned int)a1;
}

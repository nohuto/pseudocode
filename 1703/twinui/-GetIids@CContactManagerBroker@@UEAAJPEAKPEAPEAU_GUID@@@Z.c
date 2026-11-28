/*
 * XREFs of ?GetIids@CContactManagerBroker@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18022DC40
 * Callers:
 *     ?GetIids@CContactManagerBroker@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012D4F0 (-GetIids@CContactManagerBroker@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactManagerBroker@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012D500 (-GetIids@CContactManagerBroker@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactManagerBroker::GetIids(CContactManagerBroker *this, unsigned int *iidCount, _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_720c12cb_9f1d_41de_ac92_0139b7bf7c61;
    v6[2] = GUID_bc3049e0_e1b3_43cc_99cb_75f46c5ec88d;
    *iidCount = 3;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

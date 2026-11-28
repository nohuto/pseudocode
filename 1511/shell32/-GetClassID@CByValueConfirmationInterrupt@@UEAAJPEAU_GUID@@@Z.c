/*
 * XREFs of ?GetClassID@CByValueConfirmationInterrupt@@UEAAJPEAU_GUID@@@Z @ 0x18017EB00
 * Callers:
 *     ?GetClassID@CByValueConfirmationInterrupt@@W7EAAJPEAU_GUID@@@Z @ 0x18017EB10 (-GetClassID@CByValueConfirmationInterrupt@@W7EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CByValueConfirmationInterrupt@@WCA@EAAJPEAU_GUID@@@Z @ 0x18017EB20 (-GetClassID@CByValueConfirmationInterrupt@@WCA@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetClassID(CByValueConfirmationInterrupt *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ByValueConfirmationInterrupt;
  return result;
}

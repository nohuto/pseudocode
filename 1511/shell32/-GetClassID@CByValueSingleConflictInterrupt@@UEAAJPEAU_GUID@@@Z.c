/*
 * XREFs of ?GetClassID@CByValueSingleConflictInterrupt@@UEAAJPEAU_GUID@@@Z @ 0x18017EB30
 * Callers:
 *     ?GetClassID@CByValueSingleConflictInterrupt@@W7EAAJPEAU_GUID@@@Z @ 0x18017EB40 (-GetClassID@CByValueSingleConflictInterrupt@@W7EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CByValueSingleConflictInterrupt@@WCA@EAAJPEAU_GUID@@@Z @ 0x18017EB50 (-GetClassID@CByValueSingleConflictInterrupt@@WCA@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetClassID(CByValueSingleConflictInterrupt *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ByValueConflictInterrupt;
  return result;
}

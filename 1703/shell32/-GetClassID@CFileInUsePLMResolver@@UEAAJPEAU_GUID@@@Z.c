/*
 * XREFs of ?GetClassID@CFileInUsePLMResolver@@UEAAJPEAU_GUID@@@Z @ 0x1800D6170
 * Callers:
 *     ?GetClassID@CFileInUsePLMResolver@@W7EAAJPEAU_GUID@@@Z @ 0x18011A7C0 (-GetClassID@CFileInUsePLMResolver@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileInUsePLMResolver::GetClassID(CFileInUsePLMResolver *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = GUID_c6887882_a444_4b32_960d_e40d0af7851e;
  return result;
}

/*
 * XREFs of ?GetClassID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z @ 0x18017DAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMyDocsFolder::GetClassID(CMyDocsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_MyDocuments;
  return result;
}

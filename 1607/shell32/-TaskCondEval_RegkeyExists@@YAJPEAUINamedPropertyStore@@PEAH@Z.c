/*
 * XREFs of ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800105A0
 * Callers:
 *     ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1800C6FC0 (-Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 * Callees:
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x18001063C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 *     SHRegSubKeyExistsW @ 0x1800872FC (SHRegSubKeyExistsW.c)
 *     INamedPropertyStore_GetString @ 0x180089810 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall TaskCondEval_RegkeyExists(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // ebx
  int String; // edi
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  HKEY v7; // [rsp+28h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  String = INamedPropertyStore_GetString(a1, L"Regkey", &pv);
  if ( String >= 0 )
  {
    if ( GetRegkey((PCNZWCH)pv, &v7, (const unsigned __int16 **)&v6) )
      v3 = SHRegSubKeyExistsW(v7, v6) != 0;
    CoTaskMemFree(pv);
  }
  *a2 = v3;
  return (unsigned int)String;
}

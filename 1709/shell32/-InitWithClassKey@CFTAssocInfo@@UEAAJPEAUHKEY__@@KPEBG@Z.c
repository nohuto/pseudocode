/*
 * XREFs of ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z @ 0x18041A3C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18041A1A0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassKeyToProgID@CFTAssocInfo@@IEAAJPEAUHKEY__@@PEAGK@Z @ 0x18041ABAC (-_ClassKeyToProgID@CFTAssocInfo@@IEAAJPEAUHKEY__@@PEAGK@Z.c)
 */

int __fastcall CFTAssocInfo::InitWithClassKey(CFTAssocInfo *this, HKEY a2, unsigned int a3, unsigned __int16 *a4)
{
  int result; // eax
  unsigned __int16 v8[40]; // [rsp+30h] [rbp-78h] BYREF

  result = CFTAssocInfo::_ClassKeyToProgID(this, a2, v8, (unsigned int)a4);
  if ( result >= 0 )
    return CFTAssocInfo::InitComplex(this, 2, (char *)v8, a3, a4);
  return result;
}

/*
 * XREFs of ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x1801A0E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CInstClassFactory::GetKey(CInstClassFactory *this, REGSAM a2, HKEY *phkResult)
{
  HKEY v3; // rcx
  LSTATUS result; // eax

  *phkResult = 0LL;
  if ( (a2 & 0xFFFDFFE6) != 0 )
    return -2147024809;
  v3 = (HKEY)*((_QWORD *)this + 2);
  if ( !v3 )
    return -2147418113;
  result = RegOpenKeyExW(v3, 0LL, 0, a2, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

/*
 * XREFs of ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800EB980
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800A35EC (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800EAEC0 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::GetVersion(CTTFProps *this, unsigned __int16 **a2)
{
  PCWSTR *v2; // rbx
  bool v4; // zf
  int v5; // eax
  const unsigned __int16 *v6; // rcx
  __int64 result; // rax
  WCHAR psz1[12]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (PCWSTR *)((char *)this + 136);
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 17) == 0LL;
  wcscpy(psz1, L"Version ");
  if ( !v4
    || (result = CTTFProps::_GetSmartNameString(this, (__int64)a2, 5u, (unsigned __int16 **)this + 17), !(_DWORD)result) )
  {
    v5 = StrCmpNW(psz1, *v2, 8);
    v6 = *v2;
    if ( !v5 )
      v6 += 8;
    return SHSysAllocString(v6, a2);
  }
  return result;
}

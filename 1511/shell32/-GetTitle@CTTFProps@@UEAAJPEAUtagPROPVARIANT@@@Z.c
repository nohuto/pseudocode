/*
 * XREFs of ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180132200
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x180132278 (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z @ 0x180385E60 (-ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x18038663C (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 */

__int64 __fastcall CTTFProps::GetTitle(CTTFProps *this, struct tagPROPVARIANT *a2)
{
  int NameFromTable; // edi
  unsigned int v6; // r8d
  unsigned int v7; // esi
  __int64 v8; // rbp
  unsigned __int16 **v9; // rbx
  unsigned int v10[4]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned __int16 *v11; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v12[120]; // [rsp+38h] [rbp-A0h] BYREF

  if ( *((_DWORD *)this + 9) )
  {
    v11 = 0LL;
    memset_0(v12, 0, sizeof(v12));
    NameFromTable = CTTFProps::_TTCGetUniqueNames(this, &v11, v6, v10);
    if ( !NameFromTable )
    {
      v7 = v10[0];
      NameFromTable = CFontProps::ConcatenateStringArray(&v11, v10[0], a2);
      if ( v7 )
      {
        v8 = v7;
        v9 = &v11;
        do
        {
          CoTaskMemFree(*v9);
          *v9++ = 0LL;
          --v8;
        }
        while ( v8 );
      }
    }
  }
  else
  {
    NameFromTable = CTTFProps::_GetNameFromTable(this, 4u, &a2->bstrVal);
    if ( NameFromTable >= 0 )
      a2->vt = 8;
  }
  return (unsigned int)NameFromTable;
}

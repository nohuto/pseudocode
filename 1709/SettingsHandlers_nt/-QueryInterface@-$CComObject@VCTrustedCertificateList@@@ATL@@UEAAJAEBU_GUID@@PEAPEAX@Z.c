/*
 * XREFs of ?QueryInterface@?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020E910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CTrustedCertificateList>::QueryInterface(char *a1, _DWORD *a2, char **a3)
{
  GUID **v3; // rdi
  __int64 result; // rax
  GUID *v8; // rsi
  GUID *v9; // rax
  char *v10; // rbx

  v3 = &`CTrustedCertificateList::_GetEntries'::`2'::_entries;
  if ( a1 )
  {
    if ( !a3 )
      return 2147500035LL;
    *a3 = 0LL;
    if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
      result = 0LL;
      *a3 = a1;
      return result;
    }
    while ( 1 )
    {
      v8 = *v3;
      if ( !*v3
        || v8->Data1 == *a2
        && *(_DWORD *)&v8->Data2 == a2[1]
        && *(_DWORD *)v8->Data4 == a2[2]
        && *(_DWORD *)&v8->Data4[4] == a2[3] )
      {
        v9 = v3[2];
        if ( v9 == (GUID *)1 )
        {
          v10 = (char *)v3[1] + (_QWORD)a1;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
          result = 0LL;
          *a3 = v10;
          return result;
        }
        result = ((__int64 (__fastcall *)(char *, _DWORD *, char **, GUID *))v9)(a1, a2, a3, v3[1]);
        if ( !(_DWORD)result || v8 && (int)result < 0 )
          return result;
      }
      v3 += 3;
      if ( !v3[2] )
        return 2147500034LL;
    }
  }
  return 2147942487LL;
}

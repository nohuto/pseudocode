/*
 * XREFs of ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x180052498
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180052A9C (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z @ 0x1800536B4 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x18018A6FC (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x18027E084 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall PiiSafeShellitemParsingName::EnsurePiiSafe(LPCWSTR *this)
{
  LPCWSTR v2; // rdi
  int v3; // eax
  unsigned __int64 v4; // rax
  int v5; // eax
  WCHAR *v6; // rdi
  _QWORD v7[6]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String1[48]; // [rsp+60h] [rbp-78h] BYREF

  if ( !*((_BYTE *)this + 8) )
  {
    v2 = *this;
    if ( *this && *v2 )
    {
      if ( PathIsURLW(*this) )
      {
        v3 = 100;
      }
      else if ( PathIsUNCW(v2) )
      {
        v3 = 101;
      }
      else if ( *v2 != 58 || v2[1] != 58 || (v3 = 11, v2[2] != 123) )
      {
        v3 = 10;
      }
      *((_DWORD *)this + 3) = v3;
      if ( v3 != 11 )
      {
        *((_BYTE *)this + 9) = 1;
LABEL_10:
        *((_BYTE *)this + 8) = 1;
        return;
      }
      v4 = -1LL;
      do
        ++v4;
      while ( v2[v4] );
      *((_BYTE *)this + 9) = 1;
      if ( v4 == 40 )
      {
        if ( v2[39] == 125 )
        {
LABEL_21:
          *((_BYTE *)this + 9) = 0;
          goto LABEL_10;
        }
      }
      else if ( v4 < 0x28 )
      {
        goto LABEL_10;
      }
      String1[0] = 0;
      v5 = StringCchCopyW(String1, 0x29uLL, v2);
      if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024774 )
        goto LABEL_10;
      v7[0] = L"::{679F85CB-0220-4080-B29B-5540CC05AAB6}";
      v6 = (WCHAR *)v7;
      v7[1] = L"::{C58C4893-3BE0-4B45-ABB5-A63E4B8C8651}";
      v7[2] = L"::{17CD9488-1228-4B2F-88CE-4298E93E0966}";
      v7[3] = L"::{F942C606-0914-47AB-BE56-1321B8035096}";
      v7[4] = L"::{26EE0668-A00A-44D7-9371-BEB064C98683}";
      v7[5] = L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}";
      while ( CompareStringOrdinal(String1, -1, *(LPCWCH *)v6, -1, 1) != 2 )
      {
        v6 += 4;
        if ( v6 == String1 )
          goto LABEL_10;
      }
      goto LABEL_21;
    }
    *((_WORD *)this + 4) = 1;
  }
}

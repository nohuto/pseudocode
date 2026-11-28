/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18049F5D0
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18049F5D0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z @ 0x18049F780 (-InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18049F4B0 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18049F5D0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18049FEC0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::InitComplex(CFTAssocInfo *this, int a2, char *a3, unsigned int a4, char *a5)
{
  int v7; // esi
  __int64 v9; // rax
  unsigned __int16 v12[40]; // [rsp+40h] [rbp-158h] BYREF
  unsigned __int16 v13[112]; // [rsp+90h] [rbp-108h] BYREF

  v7 = -2147024809;
  if ( !a5 || !*(_WORD *)a5 || !a4 )
    return (unsigned int)CFTAssocInfo::Init(this, a2, a3, a4);
  if ( a2 == 8 )
  {
    v7 = CFTAssocInfo::_ClassIDToProgID(0LL, (const unsigned __int16 *)a3, v12, a4);
    if ( v7 >= 0 )
      return (unsigned int)CFTAssocInfo::InitComplex(this, a2 - 6, v12, a4, (BOOL)a5);
  }
  else if ( a3 )
  {
    if ( *(_WORD *)a3 )
    {
      if ( a2 )
      {
        v7 = StringCchCopyW((char *)this + 576, 260LL, a3);
        if ( v7 >= 0 )
        {
          *((_DWORD *)this + 274) = a2;
          v7 = StringCchCopyW((char *)this + 1100, 260LL, a5);
          if ( v7 >= 0 )
          {
            *((_DWORD *)this + 405) = a4;
            v7 = StringCchCopyW((char *)v13, 39LL, (char *)this + 576);
            if ( v7 >= 0 )
            {
              v7 = StringCchCatW(v13, 109LL, (char *)L"\\shell");
              if ( v7 >= 0 )
              {
                v9 = *((_QWORD *)this + 1);
                *((_QWORD *)this + 4) = 0LL;
                *((_QWORD *)this + 5) = 0xFFFFFFFF80000000uLL;
                *((_DWORD *)this + 12) = 131103;
                (*(void (__fastcall **)(char *, unsigned __int16 *, char *))(v9 + 96))(
                  (char *)this + 8,
                  v13,
                  (char *)this + 1100);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}

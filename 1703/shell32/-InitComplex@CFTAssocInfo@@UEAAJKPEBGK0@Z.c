/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x180417740
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x180417740 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z @ 0x180417960 (-InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x180417630 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x180417740 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18041802C (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::InitComplex(
        CFTAssocInfo *this,
        int a2,
        char *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int v7; // ebx
  char *v9; // r9
  unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int16 v16; // dx
  __int64 v17; // rax
  unsigned __int16 v20[40]; // [rsp+40h] [rbp-158h] BYREF
  unsigned __int16 v21[112]; // [rsp+90h] [rbp-108h] BYREF

  v7 = -2147024809;
  if ( !a5 || !*a5 || !a4 )
    return (unsigned int)CFTAssocInfo::Init(this, a2, a3, a4);
  if ( a2 == 8 )
  {
    v7 = CFTAssocInfo::_ClassIDToProgID(this, (const unsigned __int16 *)a3, v20, a4);
    if ( v7 >= 0 )
      return (unsigned int)CFTAssocInfo::InitComplex(this, a2 - 6, v20, a4, a5);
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
          v7 = StringCchCopyW((char *)this + 1100, 260LL, (char *)a5);
          if ( v7 >= 0 )
          {
            *((_DWORD *)this + 405) = a4;
            v7 = StringCchCopyW((char *)v21, 39LL, (char *)this + 576);
            if ( v7 >= 0 )
            {
              v10 = v21;
              v11 = 109LL;
              do
              {
                if ( !*v10 )
                  break;
                ++v10;
                --v11;
              }
              while ( v11 );
              v7 = -2147024809;
              if ( v11 )
              {
                v7 = 0;
                v12 = 109 - v11;
              }
              else
              {
                v12 = 0LL;
              }
              if ( v7 >= 0 )
              {
                v7 = 0;
                v13 = &v21[v12];
                v14 = 109 - v12;
                if ( 109 == v12 )
                  goto LABEL_27;
                v15 = 2147483646LL;
                v9 = (char *)((char *)L"\\shell" - (char *)v13);
                while ( v15 )
                {
                  v16 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v9);
                  if ( !v16 )
                    break;
                  *v13 = v16;
                  --v15;
                  ++v13;
                  if ( !--v14 )
                    goto LABEL_27;
                }
                if ( !v14 )
                {
LABEL_27:
                  --v13;
                  v7 = -2147024774;
                }
                *v13 = 0;
                if ( v7 >= 0 )
                {
                  v17 = *((_QWORD *)this + 1);
                  *((_QWORD *)this + 4) = 0LL;
                  *((_QWORD *)this + 5) = 0xFFFFFFFF80000000uLL;
                  *((_DWORD *)this + 12) = 131103;
                  (*(void (__fastcall **)(char *, unsigned __int16 *, char *, char *))(v17 + 96))(
                    (char *)this + 8,
                    v21,
                    (char *)this + 1100,
                    v9);
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}

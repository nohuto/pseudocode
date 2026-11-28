/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18041A1A0
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18041A1A0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z @ 0x18041A3C0 (-InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18041A090 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18041A1A0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18041AA8C (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::InitComplex(
        CFTAssocInfo *this,
        int a2,
        char *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int v7; // ebx
  unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  char *v15; // r9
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
              v9 = v21;
              v10 = 109LL;
              do
              {
                if ( !*v9 )
                  break;
                ++v9;
                --v10;
              }
              while ( v10 );
              v7 = -2147024809;
              if ( v10 )
              {
                v7 = 0;
                v11 = 109 - v10;
              }
              else
              {
                v11 = 0LL;
              }
              if ( v10 )
              {
                v7 = 0;
                v12 = &v21[v11];
                v13 = 109 - v11;
                if ( 109 == v11 )
                  goto LABEL_27;
                v14 = 2147483646LL;
                v15 = (char *)((char *)L"\\shell" - (char *)v12);
                while ( v14 )
                {
                  v16 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v15);
                  if ( !v16 )
                    break;
                  *v12 = v16;
                  --v14;
                  ++v12;
                  if ( !--v13 )
                    goto LABEL_27;
                }
                if ( !v13 )
                {
LABEL_27:
                  --v12;
                  v7 = -2147024774;
                }
                *v12 = 0;
              }
              if ( v7 >= 0 )
              {
                v17 = *((_QWORD *)this + 1);
                *((_QWORD *)this + 4) = 0LL;
                *((_QWORD *)this + 5) = 0xFFFFFFFF80000000uLL;
                *((_DWORD *)this + 12) = 131103;
                (*(void (__fastcall **)(char *, unsigned __int16 *, char *))(v17 + 96))(
                  (char *)this + 8,
                  v21,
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

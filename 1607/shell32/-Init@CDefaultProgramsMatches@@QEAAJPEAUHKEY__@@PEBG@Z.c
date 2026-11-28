/*
 * XREFs of ?Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18000B6EC
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180021410 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultProgramsMatches::Init(CDefaultProgramsMatches *this, HKEY a2, const unsigned __int16 *a3)
{
  int v4; // ebx
  LSTATUS Key; // eax
  int v6; // esi
  _DWORD *v7; // rbp
  _DWORD *v8; // r14
  LSTATUS InfoKeyW; // eax
  void *v10; // rcx
  __int64 v11; // r8
  void *v12; // rcx
  LPWSTR v13; // rax
  void *v14; // rbp
  void *v16; // [rsp+60h] [rbp-48h] BYREF
  void *v17; // [rsp+68h] [rbp-40h] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp-38h] BYREF

  *((_QWORD *)this + 7) = a2;
  v4 = SHStrDupW(a3, &ppwsz);
  if ( v4 < 0 )
    goto LABEL_15;
  Key = RegCreateKeyExW(
          *((HKEY *)this + 7),
          L"SOFTWARE\\RegisteredApplications",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)this + 5,
          0LL);
  v4 = Key;
  if ( Key > 0 )
    v4 = (unsigned __int16)Key | 0x80070000;
  v6 = 1;
  if ( v4 >= 0 )
  {
    v7 = (_DWORD *)((char *)this + 28);
    v8 = (_DWORD *)((char *)this + 24);
    InfoKeyW = RegQueryInfoKeyW(
                 *((HKEY *)this + 5),
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 (LPDWORD)this + 9,
                 (LPDWORD)this + 6,
                 (LPDWORD)this + 7,
                 0LL,
                 0LL);
    v4 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v4 = (unsigned __int16)InfoKeyW | 0x80070000;
    if ( v4 >= 0 )
    {
      v11 = (unsigned int)++*v8;
      *v7 += 2;
      v4 = CTCoAllocPolicy::Alloc(v10, 1u, 2 * v11, &v16);
      if ( v4 >= 0 )
      {
        v4 = CTCoAllocPolicy::Alloc(v12, 1u, (unsigned int)*v7, &v17);
        if ( v4 < 0 )
        {
          v14 = v16;
        }
        else
        {
          v13 = ppwsz;
          v4 = 0;
          ppwsz = 0LL;
          v14 = 0LL;
          *(_QWORD *)this = v13;
          *((_QWORD *)this + 1) = v16;
          *((_QWORD *)this + 2) = v17;
          CoTaskMemFree(0LL);
        }
        CoTaskMemFree(v14);
      }
    }
  }
  CoTaskMemFree(ppwsz);
  if ( v4 < 0 )
LABEL_15:
    v6 = 0;
  *((_DWORD *)this + 12) = v6;
  return (unsigned int)v4;
}

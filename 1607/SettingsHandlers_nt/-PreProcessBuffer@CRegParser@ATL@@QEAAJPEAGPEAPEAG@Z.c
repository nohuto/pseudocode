/*
 * XREFs of ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x18005153C
 * Callers:
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180051858 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0CParseBuffer@CRegParser@ATL@@QEAA@H@Z @ 0x18004EF54 (--0CParseBuffer@CRegParser@ATL@@QEAA@H@Z.c)
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x18004EFB8 (--1-$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ.c)
 *     ?Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z @ 0x18004FAA8 (-Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x18004FC0C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z @ 0x180052AE4 (-StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z.c)
 *     ?StrFromMap@CRegObject@ATL@@QEAAPEBGPEAG@Z @ 0x180052B30 (-StrFromMap@CRegObject@ATL@@QEAAPEBGPEAG@Z.c)
 */

__int64 __fastcall ATL::CRegParser::PreProcessBuffer(ATL::CRegParser *this, unsigned __int16 *a2, LPVOID *a3)
{
  unsigned int v3; // edi
  __int64 v7; // rax
  const unsigned __int16 *v8; // rdx
  LPWSTR v9; // rax
  LPWSTR v10; // rax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // r14
  __int64 v14; // rcx
  errno_t v15; // eax
  const unsigned __int16 *v16; // rax
  __int64 v17; // r8
  int v18; // ebx
  LPWSTR v19; // rax
  _BYTE v20[8]; // [rsp+20h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-31h]
  _QWORD *v22; // [rsp+30h] [rbp-29h] BYREF
  wchar_t Destination[32]; // [rsp+40h] [rbp-19h] BYREF

  v3 = 0;
  if ( !a2 || !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  ATL::CRegParser::CParseBuffer::CParseBuffer((ATL::CRegParser::CParseBuffer *)v20, 2 * v7);
  if ( !pv )
  {
LABEL_6:
    v3 = -2147024882;
    goto LABEL_14;
  }
  *(_QWORD *)this = a2;
  if ( !*a2 )
  {
LABEL_13:
    *a3 = pv;
    pv = 0LL;
    goto LABEL_14;
  }
  while ( 1 )
  {
    v8 = *(const unsigned __int16 **)this;
    if ( **(_WORD **)this != 37 )
      goto LABEL_11;
    v9 = CharNextW(*(LPCWSTR *)this);
    *(_QWORD *)this = v9;
    if ( *v9 == 37 )
    {
      v8 = (const unsigned __int16 *)v9;
LABEL_11:
      if ( !(unsigned int)ATL::CRegParser::CParseBuffer::Append((ATL::CRegParser::CParseBuffer *)v20, v8, 1) )
        goto LABEL_6;
      goto LABEL_12;
    }
    v12 = ATL::CRegParser::StrChrW(v9, 0x25u);
    v13 = v12;
    if ( !v12 )
      break;
    v14 = ((__int64)v12 - *(_QWORD *)this) >> 1;
    if ( v14 > 31 )
    {
      v3 = -2147467259;
      goto LABEL_14;
    }
    v15 = wcsncpy_s(Destination, 0x20uLL, *(const wchar_t **)this, (int)v14);
    ATL::AtlCrtErrorCheck(v15);
    v16 = ATL::CRegObject::StrFromMap(*((ATL::CRegObject **)this + 1), Destination);
    if ( !v16 )
      break;
    v22 = 0LL;
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = ATL::CRegParser::CParseBuffer::Append((ATL::CRegParser::CParseBuffer *)v20, v16, v17);
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v22);
    if ( !v18 )
      goto LABEL_6;
    if ( *(unsigned __int16 **)this != v13 )
    {
      do
      {
        v19 = CharNextW(*(LPCWSTR *)this);
        *(_QWORD *)this = v19;
      }
      while ( v19 != (LPWSTR)v13 );
    }
LABEL_12:
    v10 = CharNextW(*(LPCWSTR *)this);
    *(_QWORD *)this = v10;
    if ( !*v10 )
      goto LABEL_13;
  }
  v3 = -2147352567;
LABEL_14:
  CoTaskMemFree(pv);
  return v3;
}

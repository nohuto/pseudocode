/*
 * XREFs of sub_18055EBEC @ 0x18055EBEC
 * Callers:
 *     sub_18055E5E0 @ 0x18055E5E0 (sub_18055E5E0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18055EBEC(__int64 a1, __int64 a2)
{
  SAFEARRAY *v3; // rax
  SAFEARRAY *v4; // rcx
  HRESULT v5; // ebx
  void *ppvData; // [rsp+20h] [rbp-69h] BYREF
  SAFEARRAYBOUND v8; // [rsp+28h] [rbp-61h] BYREF
  SAFEARRAYBOUND rgsabound; // [rsp+30h] [rbp-59h] BYREF
  SAFEARRAY *v10[7]; // [rsp+38h] [rbp-51h] BYREF
  _QWORD v11[10]; // [rsp+70h] [rbp-19h] BYREF

  memset(v11, 0, sizeof(v11));
  v11[2] = L"Luminance";
  WORD2(v11[0]) = 8195;
  v11[7] = L"Chrominance";
  WORD2(v11[5]) = 8195;
  memset(v10, 0, 0x30uLL);
  rgsabound.lLbound = 0;
  rgsabound.cElements = 64;
  v8.lLbound = 0;
  v10[1] = SafeArrayCreate(3u, 1u, &rgsabound);
  LOWORD(v10[0]) = 8195;
  v8.cElements = 64;
  v3 = SafeArrayCreate(3u, 1u, &v8);
  v4 = v10[1];
  v10[4] = v3;
  LOWORD(v10[3]) = 8195;
  if ( v10[1] && v3 )
  {
    v5 = SafeArrayAccessData(v10[1], &ppvData);
    if ( v5 >= 0 )
    {
      memcpy_s(ppvData, 0x100uLL, &unk_1806D74B4, 0x100uLL);
      v5 = SafeArrayUnaccessData(v10[1]);
      if ( v5 >= 0 )
      {
        v5 = SafeArrayAccessData(v10[4], &ppvData);
        if ( v5 >= 0 )
        {
          memcpy_s(ppvData, 0x100uLL, &unk_1806D75B4, 0x100uLL);
          v5 = SafeArrayUnaccessData(v10[4]);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, SAFEARRAY **))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   2LL,
                   v11,
                   v10);
        }
      }
    }
    v3 = v10[4];
    v4 = v10[1];
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
  {
    SafeArrayDestroy(v4);
    v3 = v10[4];
  }
  if ( v3 )
    SafeArrayDestroy(v3);
  return (unsigned int)v5;
}

/*
 * XREFs of sub_1804BE70C @ 0x1804BE70C
 * Callers:
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804BD678 @ 0x1804BD678 (sub_1804BD678.c)
 *     sub_1804BE60C @ 0x1804BE60C (sub_1804BE60C.c)
 */

__int64 __fastcall sub_1804BE70C(__int64 a1, HGLOBAL *a2, DWORD *a3)
{
  int v6; // ebx
  int v7; // r9d
  int v8; // r9d
  __int16 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  void *ppv; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  ppv = 0LL;
  v6 = PSCreateMemoryPropertyStore(&stru_18061FE80, &ppv);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *(_QWORD *)(a1 + 40);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"appId", &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *(_QWORD *)(a1 + 56);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"acId", &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *(_QWORD *)(a1 + 48);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"packageId", &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *(_QWORD *)(a1 + 8);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"Title", &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v11 = *(_QWORD *)(a1 + 16);
    v10 = 31;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"Application",
           &v10);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  v11 = *(_QWORD *)(a1 + 24);
  v10 = 31;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         L"IconReference",
         &v10);
  if ( v6 < 0 )
    goto LABEL_23;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v11 = *(_QWORD *)(a1 + 32);
    v10 = 31;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"targetId", &v10);
  }
  if ( v6 < 0 )
    goto LABEL_23;
  v7 = *(_DWORD *)(a1 + 64);
  if ( v7 )
    v6 = sub_1804BD678((__int64 *)&ppv, (__int64)L"dataPackageFormats", *(_QWORD *)(a1 + 72), v7);
  if ( v6 < 0 )
    goto LABEL_23;
  v8 = *(_DWORD *)(a1 + 68);
  if ( v8 )
    v6 = sub_1804BD678((__int64 *)&ppv, (__int64)L"fileExtensions", *(_QWORD *)(a1 + 80), v8);
  if ( v6 < 0
    || (v10 = 19,
        LODWORD(v11) = *(_DWORD *)(a1 + 88),
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               L"activationCount",
               &v10),
        v6 < 0) )
  {
LABEL_23:
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xFu, (__int64)&unk_1806D1CB8, v6);
    }
  }
  else
  {
    v6 = sub_1804BE60C(&ppv, a2, a3);
  }
  sub_1801F49F0(&ppv);
  return (unsigned int)v6;
}

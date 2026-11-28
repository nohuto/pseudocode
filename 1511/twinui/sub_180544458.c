/*
 * XREFs of sub_180544458 @ 0x180544458
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18025239C @ 0x18025239C (sub_18025239C.c)
 *     sub_18053E198 @ 0x18053E198 (sub_18053E198.c)
 *     sub_18053E1D4 @ 0x18053E1D4 (sub_18053E1D4.c)
 *     sub_180541C98 @ 0x180541C98 (sub_180541C98.c)
 *     sub_180541D44 @ 0x180541D44 (sub_180541D44.c)
 *     sub_18054200C @ 0x18054200C (sub_18054200C.c)
 *     sub_1805420FC @ 0x1805420FC (sub_1805420FC.c)
 *     sub_180542144 @ 0x180542144 (sub_180542144.c)
 *     sub_1805433EC @ 0x1805433EC (sub_1805433EC.c)
 */

__int64 __fastcall sub_180544458(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // ebx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+40h] [rbp-59h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-51h] BYREF
  IStream *v13; // [rsp+50h] [rbp-49h] BYREF
  const BYTE *v14; // [rsp+58h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT v16; // [rsp+78h] [rbp-21h] BYREF
  __int64 v17; // [rsp+90h] [rbp-9h] BYREF
  __int64 Parameter; // [rsp+98h] [rbp-1h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+7h] BYREF
  _BYTE v20[8]; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v21[7]; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+108h] [rbp+6Fh] BYREF
  int v23; // [rsp+110h] [rbp+77h] BYREF
  __int64 v24; // [rsp+118h] [rbp+7Fh] BYREF

  v17 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  memset(&v16, 0, sizeof(v16));
  SHCORE_222(0LL);
  LODWORD(v24) = v4;
  SHCORE_222(0LL);
  HIDWORD(v24) = v5;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         L"MTCThumbnail",
         &v16) >= 0
    && v16.vt == 66 )
  {
    v22 = 0LL;
    sub_1800CE624(&v22);
    v7 = sub_1805433EC((__int64)&v16, v6, &v22);
    if ( v7 >= 0 )
    {
      sub_18053E198(*(_QWORD *)(a1 + 16), 0);
      v8 = sub_180542144(&Parameter, a1, &v22, &v24);
      v7 = sub_180541C98(*(_QWORD *)(a1 + 144), (__int64)v8);
      sub_1800CE624(&v19);
    }
    sub_1800CE624(&v22);
  }
  else
  {
    ppv = 0LL;
    sub_18013F7D8(&Parameter);
    sub_180008184((__int64 *)&ppv);
    v7 = CoCreateInstance(&stru_1806A7018, 0LL, 4u, &stru_1806D61C8, &ppv);
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      v7 = sub_18054200C(&ppv, &v11);
      if ( v7 >= 0 )
      {
        if ( !v11 )
          v7 = -2147418113;
        if ( v7 >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 L"MTCAppId",
                 &pvar);
          if ( v7 >= 0 && pvar.vt == 31 && pvar.hVal.QuadPart )
          {
            v13 = 0LL;
            unknown_libname_1(&v14);
            v7 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER, __int64, __int64, const BYTE **, __int64 *, int *))(*(_QWORD *)v11 + 32LL))(
                   v11,
                   pvar.hVal,
                   v24,
                   0x100000LL,
                   &v14,
                   &v22,
                   &v23);
            sub_18013F888((__int64)&Parameter);
            if ( v7 >= 0 )
            {
              if ( !v14 || !(_DWORD)v22 )
                v7 = -2147418113;
              if ( v7 >= 0 )
              {
                sub_1800CE624((__int64 *)&v13);
                v7 = sub_18025239C(v14, v22, &v13);
                if ( v7 >= 0 )
                {
                  v9 = sub_1805420FC((__int64)v20, a1, &v13, &v24, &v23);
                  v7 = sub_180541D44(*(_QWORD *)(a1 + 144), v9);
                  sub_1800CE624(v21);
                }
              }
            }
            sub_1800E4E50((void **)&v14);
            sub_1800CE624((__int64 *)&v13);
          }
          PropVariantClear(&pvar);
        }
      }
      sub_180008184(&v11);
    }
    sub_18013F888((__int64)&Parameter);
    sub_180008184((__int64 *)&ppv);
  }
  if ( v7 < 0 )
  {
    sub_18053E198(*(_QWORD *)(a1 + 16), 0);
    sub_18053E1D4(*(_QWORD *)(a1 + 16), 0LL);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x2Au, (__int64)&stru_180626130, v7);
    }
  }
  PropVariantClear(&v16);
  sub_1801F49F0(&v17);
  return (unsigned int)v7;
}

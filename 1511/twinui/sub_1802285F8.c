/*
 * XREFs of sub_1802285F8 @ 0x1802285F8
 * Callers:
 *     sub_180226EB0 @ 0x180226EB0 (sub_180226EB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18022594C @ 0x18022594C (sub_18022594C.c)
 *     sub_180228D34 @ 0x180228D34 (sub_180228D34.c)
 *     sub_180228DD4 @ 0x180228DD4 (sub_180228DD4.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 */

__int64 __fastcall sub_1802285F8(HSTRING string, __int64 a2, HSTRING a3, __int64 a4, IUnknown *punkSite)
{
  const wchar_t *StringRawBuffer; // r14
  int v10; // ebx
  PCWSTR v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-41h] BYREF
  IUnknown *v17; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-31h] BYREF
  __int64 v19; // [rsp+48h] [rbp-29h] BYREF
  IUnknown *v20; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v21; // [rsp+58h] [rbp-19h] BYREF
  IUnknown *v22; // [rsp+60h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  HSTRING v24; // [rsp+80h] [rbp+Fh]

  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 22), 0x27u, (__int64)&MessageGuid, StringRawBuffer);
  }
  v17 = 0LL;
  sub_1800B0904((volatile signed __int64 **)&v17);
  v10 = sub_180228D34(a3);
  if ( v10 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v10 = CoCreateInstance(&stru_180610A10, 0LL, 4u, &stru_18061F230, &ppv);
    if ( v10 >= 0 )
    {
      punk = 0LL;
      sub_180008184((__int64 *)&punk);
      v11 = WindowsGetStringRawBuffer(string, 0LL);
      v10 = sub_180228DD4(v11, a4, &punk);
      if ( v10 >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        v19 = 0LL;
        v24 = 0LL;
        v20 = punk;
        v22 = v17;
        sub_1800AD4D8(&hstringHeader, L"Windows.Music.Play", 0x13u, 0x12u);
        v21 = v24;
        sub_180008184(&v19);
        v10 = sub_18022594C(&v19, &v21, &v22, &v20);
        if ( v10 >= 0 )
        {
          v12 = v19;
          v10 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v19 + 64LL))(v19, string);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 80LL))(v12, a2);
            if ( v10 >= 0 )
            {
              if ( (qword_18075F640 & 8) != 0 )
                sub_1800E847C(v13, &stru_180658F80, StringRawBuffer);
              v10 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v12);
              if ( (qword_18075F640 & 8) != 0 )
                sub_1800E847C(v14, &stru_18065AAC0, StringRawBuffer);
            }
          }
        }
        IUnknown_SetSite(punk, 0LL);
        sub_180008184(&v19);
      }
      sub_180008184((__int64 *)&punk);
    }
    sub_180008184((__int64 *)&ppv);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_180229D34(*((_QWORD *)RequestContext + 22), 40, (unsigned int)&MessageGuid, (_DWORD)StringRawBuffer, v10);
  }
  sub_1800B0904((volatile signed __int64 **)&v17);
  return (unsigned int)v10;
}

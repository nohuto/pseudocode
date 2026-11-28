/*
 * XREFs of sub_18025C010 @ 0x18025C010
 * Callers:
 *     sub_18023D81C @ 0x18023D81C (sub_18023D81C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_18025CD08 @ 0x18025CD08 (sub_18025CD08.c)
 */

__int64 __fastcall sub_18025C010(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  char v5; // r15
  char v6; // r14
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+44h] [rbp-3Ch] BYREF
  void *ppvObject; // [rsp+48h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-30h] BYREF
  DWORD dwBufferLength[2]; // [rsp+58h] [rbp-28h] BYREF
  int v17[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]
  int v20; // [rsp+C8h] [rbp+48h] BYREF

  *(_QWORD *)dwBufferLength = 0LL;
  *(_QWORD *)v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = sub_1800C5F00((wchar_t **)v17, L"?setlang=%s&cc=%s", a2, a3);
  if ( v4 >= 0 )
  {
    sub_1800CE624((__int64 *)dwBufferLength);
    v4 = sub_18025155C(
           *(RTL_SRWLOCK **)(a1 + 16),
           7u,
           (const WCHAR *)L"GET",
           *(__int64 *)v17,
           0LL,
           0,
           0LL,
           (RTL_SRWLOCK *)dwBufferLength);
    if ( v4 >= 0 )
    {
      ppvObject = 0LL;
      sub_180008184((__int64 *)&ppvObject);
      v4 = CreateXmlReader(&stru_1805FA0C0, &ppvObject, 0LL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 24LL))(
               ppvObject,
               *(_QWORD *)dwBufferLength);
        if ( v4 >= 0 )
        {
          v5 = 0;
          v6 = 0;
          while ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
          {
            v20 = 0;
            lpString1 = 0LL;
            v13 = 0;
            v12 = 0;
            v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v20);
            v4 = v7;
            if ( v7 == 1 )
            {
              v4 = 0;
              break;
            }
            if ( v7 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(
                     ppvObject,
                     &lpString1,
                     &v13);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v12);
                if ( v4 >= 0 )
                {
                  if ( v20 == 1 )
                  {
                    if ( v12 )
                    {
                      if ( v12 == 1 )
                      {
                        if ( CompareStringOrdinal(lpString1, -1, L"termsOfUse", -1, 0) == 2 )
                        {
                          v4 = sub_18025CD08(v8, ppvObject, 0LL, L"ConnectedSearchTOUUrl");
                        }
                        else if ( CompareStringOrdinal(lpString1, -1, L"impressum", -1, 0) == 2 )
                        {
                          v4 = sub_18025CD08(
                                 v9,
                                 ppvObject,
                                 L"ConnectedSearchImpressumTitle",
                                 L"ConnectedSearchImpressumUrl");
                          v5 = 1;
                        }
                        else if ( CompareStringOrdinal(lpString1, -1, L"icp", -1, 0) == 2 )
                        {
                          v4 = sub_18025CD08(v10, ppvObject, L"ConnectedSearchICPTitle", 0LL);
                          v6 = 1;
                        }
                      }
                    }
                    else if ( CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
                    {
                      v4 = -2147467259;
                    }
                  }
                  else if ( v20 == 15 && v12 == 1 && CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
                  {
                    v4 = -2147467259;
                  }
                  if ( v4 >= 0 )
                    continue;
                }
              }
            }
            break;
          }
          if ( !v5 )
          {
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchImpressumTitle");
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchImpressumUrl");
          }
          if ( !v6 )
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchICPTitle");
        }
      }
      sub_180008184((__int64 *)&ppvObject);
    }
  }
  sub_1800C57DC((__int64)v17);
  sub_1800CE624((__int64 *)dwBufferLength);
  return (unsigned int)v4;
}

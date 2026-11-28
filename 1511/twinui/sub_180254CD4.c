/*
 * XREFs of sub_180254CD4 @ 0x180254CD4
 * Callers:
 *     sub_18023CAA4 @ 0x18023CAA4 (sub_18023CAA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180255F44 @ 0x180255F44 (sub_180255F44.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 */

__int64 __fastcall sub_180254CD4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-39h] BYREF
  __int64 v18; // [rsp+28h] [rbp-31h] BYREF
  __int64 v19; // [rsp+30h] [rbp-29h] BYREF
  __int64 v20; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-11h] BYREF
  __int64 v23; // [rsp+60h] [rbp+7h]

  *a4 = 0LL;
  v19 = 0LL;
  sub_180008184(&v19);
  v8 = sub_18025376C(v7, &v19);
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v23 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
    v8 = sub_180253658(v23, &v17);
    if ( v8 >= 0 )
    {
      v8 = sub_1802567E4(a1, &unk_1806AE234, L"D.LocalContents", v17);
      if ( v8 >= 0 )
      {
        v8 = sub_1802567E4(a1, L"Service", L"Bing", v17);
        if ( v8 >= 0 )
        {
          v8 = sub_1802567E4(a1, L"Scenario", L"LocalContentRanking", v17);
          if ( v8 >= 0 )
          {
            v8 = sub_18025665C(a1, L"SizeThreshold", v9, v17);
            if ( v8 >= 0 )
            {
              v10 = 0;
              v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
              if ( v8 >= 0 )
              {
                do
                {
                  if ( v10 >= v21 )
                    break;
                  v18 = 0LL;
                  sub_180008184(&v18);
                  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
                         a2,
                         v10,
                         &unk_1806AEA50,
                         &v18);
                  if ( v8 >= 0 )
                  {
                    memset(&hstringHeader, 0, sizeof(hstringHeader));
                    v12 = v18;
                    sub_1800C57DC((__int64)&hstringHeader);
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v12 + 24LL))(
                           v12,
                           &hstringHeader);
                    if ( v8 >= 0 )
                    {
                      v20 = 0LL;
                      v13 = v18;
                      sub_180008184(&v20);
                      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v20);
                      if ( v8 >= 0 )
                        v8 = sub_180256720(v14, hstringHeader.Reserved.Reserved1, v20, v17);
                      sub_180008184(&v20);
                    }
                    sub_1800C57DC((__int64)&hstringHeader);
                  }
                  sub_180008184(&v18);
                  ++v10;
                }
                while ( v8 >= 0 );
                if ( v8 >= 0 )
                {
                  v8 = sub_180256040(v11, v17, v19);
                  if ( v8 >= 0 )
                    v8 = sub_180255F44(v15, v19, a4);
                }
              }
            }
          }
        }
      }
    }
    sub_180008184(&v17);
  }
  sub_180008184(&v19);
  return (unsigned int)v8;
}

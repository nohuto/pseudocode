/*
 * XREFs of sub_1802549C4 @ 0x1802549C4
 * Callers:
 *     sub_18023CAA4 @ 0x18023CAA4 (sub_18023CAA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802528F0 @ 0x1802528F0 (sub_1802528F0.c)
 *     sub_180253658 @ 0x180253658 (sub_180253658.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180255F44 @ 0x180255F44 (sub_180255F44.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_18025665C @ 0x18025665C (sub_18025665C.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802567E4 @ 0x1802567E4 (sub_1802567E4.c)
 *     sub_180576E9C @ 0x180576E9C (sub_180576E9C.c)
 */

__int64 __fastcall sub_1802549C4(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h]

  *a3 = 0LL;
  v22 = 0LL;
  sub_180008184(&v22);
  v7 = sub_18025376C(v6, &v22);
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    v25 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
    v7 = sub_180253658(v25, &v18);
    if ( v7 >= 0 )
    {
      v7 = sub_1802567E4(a1, &unk_1806AE234, L"D.LocalContents", v18);
      if ( v7 >= 0 )
      {
        v7 = sub_1802567E4(a1, L"AppNS", L"Charm.Local", v18);
        if ( v7 >= 0 )
        {
          v20 = 0LL;
          sub_180008184(&v20);
          v7 = sub_18025376C(v8, &v20);
          if ( v7 >= 0 )
          {
            v9 = 0;
            v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v23);
            if ( v7 >= 0 )
            {
              do
              {
                if ( v9 >= v23 )
                  break;
                v19 = 0LL;
                sub_180008184(&v19);
                v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
                       a2,
                       v9,
                       &unk_1806AEA70,
                       &v19);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v21);
                  if ( v7 >= 0 )
                  {
                    v17 = 0LL;
                    v11 = v19;
                    sub_180008184(&v17);
                    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v17);
                    if ( v7 >= 0 )
                    {
                      v7 = sub_1802567E4(a1, &unk_1806AE234, L"D.Item", v17);
                      if ( v7 >= 0 )
                      {
                        v12 = sub_180576E9C(v21);
                        v7 = sub_18025665C(a1, &unk_1806AE238, v12, v17);
                        if ( v7 >= 0 )
                        {
                          memset(&hstringHeader, 0, sizeof(hstringHeader));
                          sub_1800C57DC((__int64)&hstringHeader);
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                          v7 = sub_1802528F0(v21, &hstringHeader);
                          if ( v7 >= 0 )
                          {
                            v7 = sub_1802567E4(a1, L"N", hstringHeader.Reserved.Reserved1, v17);
                            if ( v7 >= 0 )
                              v7 = sub_180256040(v13, v17, v20);
                          }
                          sub_1800C57DC((__int64)&hstringHeader);
                        }
                      }
                    }
                    sub_180008184(&v17);
                  }
                }
                sub_180008184(&v19);
                ++v9;
              }
              while ( v7 >= 0 );
              if ( v7 >= 0 )
                v7 = sub_180256720(v10, L"DS", v20, v18);
            }
          }
          sub_180008184(&v20);
          if ( v7 >= 0 )
          {
            v7 = sub_180256040(v14, v18, v22);
            if ( v7 >= 0 )
              v7 = sub_180255F44(v15, v22, a3);
          }
        }
      }
    }
    sub_180008184(&v18);
  }
  sub_180008184(&v22);
  return (unsigned int)v7;
}

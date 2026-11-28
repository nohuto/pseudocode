/*
 * XREFs of sub_1804408E0 @ 0x1804408E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043EBF8 @ 0x18043EBF8 (sub_18043EBF8.c)
 *     sub_180440DD8 @ 0x180440DD8 (sub_180440DD8.c)
 *     sub_180442700 @ 0x180442700 (sub_180442700.c)
 *     sub_180442898 @ 0x180442898 (sub_180442898.c)
 *     sub_18044C26C @ 0x18044C26C (sub_18044C26C.c)
 *     sub_18044C4D0 @ 0x18044C4D0 (sub_18044C4D0.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804408E0(_QWORD *a1, HSTRING a2, __int64 a3, _DWORD *a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // eax
  _BYTE v12[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR v15[2]; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v16; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v17[40]; // [rsp+70h] [rbp-90h] BYREF

  v15[1] = (PCWSTR)-2LL;
  *a4 = 0;
  v14 = 0LL;
  sub_180008184(&v14);
  v9 = sub_180442898(v8, a3, &v14);
  if ( v9 >= 0 )
  {
    v9 = sub_180440DD8(a1);
    if ( v9 >= 0 )
    {
      v13 = a1[9];
      sub_18043EBF8(v17, &v13);
      v9 = sub_180442700(a1, v14, v12);
      if ( v9 >= 0 )
      {
        if ( v12[0] )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING, _BYTE *))(*a1 + 64LL))(a1, a2, v12);
          if ( v9 >= 0 )
          {
            if ( v12[0] )
            {
              *a4 = 1;
            }
            else
            {
              v9 = sub_18044C4D0(a1);
              if ( v9 >= 0 )
              {
                v16 = a2;
                v9 = sub_180113E18(&v16, v15);
                if ( v9 >= 0 )
                {
                  v13 = 0LL;
                  sub_180008184(&v13);
                  v9 = sub_18056707C(L"ParseWithStorageItem", v14, &v13);
                  if ( v9 >= 0 )
                  {
                    v10 = sub_18044C26C(a1, v15[0], v13);
                    v9 = v10;
                    if ( v10 < 0 )
                    {
                      if ( v10 == -2147024891 )
                      {
                        v9 = 0;
                        *a4 = 3;
                      }
                    }
                    else
                    {
                      *a4 = 0;
                    }
                  }
                  sub_180008184(&v13);
                }
              }
            }
          }
        }
        else
        {
          *a4 = 2;
        }
      }
      sub_1800A3830((__int64)v17, v9);
      v17[0] = off_18068DAB8;
      sub_1800A35D0((__int64)v17);
      sub_1800A3A40((__int64)v17);
    }
  }
  sub_180008184(&v14);
  return (unsigned int)v9;
}

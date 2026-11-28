/*
 * XREFs of sub_18021C638 @ 0x18021C638
 * Callers:
 *     sub_1802192E8 @ 0x1802192E8 (sub_1802192E8.c)
 *     sub_18021C8FC @ 0x18021C8FC (sub_18021C8FC.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180219F9C @ 0x180219F9C (sub_180219F9C.c)
 */

__int64 __fastcall sub_18021C638(DirectUI::Element *a1, __int64 a2, const WCHAR *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h]
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v15; // [rsp+78h] [rbp+38h] BYREF
  LPVOID v16; // [rsp+88h] [rbp+48h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 64LL))(a2, &v16);
  if ( v8 >= 0 )
  {
    if ( !v16 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a3[v9] );
      v8 = sub_1800B2050(v7, v6, a3, v9, v13, &v16);
    }
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
      if ( v8 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 48LL))(a2, pv) >= 0
          || (v8 = sub_1800B2050(v11, v10, &pszDefault, 0LL, v13, pv), v8 >= 0) )
        {
          v8 = sub_180219F9C(a1, (__int64)v16, (__int64)v15, (__int64)pv[0]);
          if ( v8 >= 0 )
          {
            v8 = DirectUI::Element::SetAccName(a1, (const unsigned __int16 *)v15);
            if ( v8 >= 0 )
              v8 = DirectUI::Element::SetID(a1, (const unsigned __int16 *)v15);
          }
        }
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree(v15);
    }
  }
  CoTaskMemFree(v16);
  return (unsigned int)v8;
}

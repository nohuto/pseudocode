/*
 * XREFs of sub_180251D60 @ 0x180251D60
 * Callers:
 *     sub_180250D58 @ 0x180250D58 (sub_180250D58.c)
 *     sub_180251B0C @ 0x180251B0C (sub_180251B0C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180251D60(LPCWSTR pwzURI, _DWORD *a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  IUri *ppURI; // [rsp+98h] [rbp+48h] BYREF
  BSTR bstrString; // [rsp+A0h] [rbp+50h] BYREF
  BSTR v18; // [rsp+A8h] [rbp+58h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  *a2 = 2;
  ppURI = 0LL;
  sub_1800CE624((__int64 *)&ppURI);
  v8 = CreateUri(pwzURI, 0, 0LL, &ppURI);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IUri *, _DWORD *))ppURI->GetScheme)(ppURI, a2);
    if ( v8 >= 0 )
    {
      v18 = 0LL;
      v8 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->GetHost)(ppURI, &v18);
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v8 = sub_1800C58B0((__int64)&v13, (__int64)v18, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v8 >= 0 )
        {
          bstrString = 0LL;
          v8 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->GetPathAndQuery)(ppURI, &bstrString);
          if ( v8 >= 0 )
          {
            v10 = 0LL;
            v11 = 0LL;
            v12 = 0LL;
            v8 = sub_1800C58B0((__int64)&v10, (__int64)bstrString, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v8 >= 0 )
            {
              *a3 = v13;
              *a4 = v10;
              v13 = 0LL;
              v15 = 0LL;
              v14 = 0LL;
              v10 = 0LL;
              v12 = 0LL;
              v11 = 0LL;
            }
            sub_1800C57DC((__int64)&v10);
          }
          SysFreeString(bstrString);
        }
        sub_1800C57DC((__int64)&v13);
      }
      SysFreeString(v18);
    }
  }
  sub_1800CE624((__int64 *)&ppURI);
  return (unsigned int)v8;
}

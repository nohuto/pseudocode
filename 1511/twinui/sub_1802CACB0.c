/*
 * XREFs of sub_1802CACB0 @ 0x1802CACB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 *     sub_180550804 @ 0x180550804 (sub_180550804.c)
 */

__int64 __fastcall sub_1802CACB0(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  int v5; // ecx
  int v6; // eax
  void *v7; // rcx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  wchar_t *String1; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0;
  v14[0] = 0LL;
  v11 = 0LL;
  sub_180008184(v14);
  sub_180550804(a1, &xmmword_1806B3350, &stru_1805F5EB8, v14);
  sub_180008184(&v11);
  sub_180550804(a2, &xmmword_1806B3350, &stru_1805F5EB8, &v11);
  if ( v14[0] )
  {
    if ( v11 )
    {
      v15 = 0;
      v10 = 0;
      (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14[0] + 48LL))(v14[0], 541065216LL, &v15);
      (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 48LL))(v11, 541065216LL, &v10);
      if ( (v15 & 0x20000000) == 0 || (v5 = 1, (v15 & 0x400000) != 0) )
        v5 = 0;
      if ( (v10 & 0x20000000) == 0 || (v6 = 1, (v10 & 0x400000) != 0) )
        v6 = 0;
      if ( v5 == v6 )
      {
        String1 = 0LL;
        pv = 0LL;
        CoTaskMemFree(0LL);
        sub_18054D6B8(a1, &rpkey, &String1);
        CoTaskMemFree(pv);
        sub_18054D6B8(a2, &rpkey, &pv);
        v7 = pv;
        if ( String1 )
        {
          if ( pv )
          {
            v8 = wcsicmp(String1, (const wchar_t *)pv);
            v7 = pv;
            v3 = v8;
          }
          else
          {
            v3 = -1;
          }
        }
        else if ( pv )
        {
          v3 = 1;
        }
        CoTaskMemFree(v7);
        CoTaskMemFree(String1);
      }
      else
      {
        v3 = v6 - v5;
      }
    }
    else
    {
      v3 = -1;
    }
  }
  else
  {
    v3 = v11 != 0;
  }
  sub_180008184(&v11);
  sub_180008184(v14);
  return v3;
}

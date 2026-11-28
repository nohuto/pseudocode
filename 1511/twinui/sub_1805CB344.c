/*
 * XREFs of sub_1805CB344 @ 0x1805CB344
 * Callers:
 *     sub_1805CB820 @ 0x1805CB820 (sub_1805CB820.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180550364 @ 0x180550364 (sub_180550364.c)
 */

__int64 __fastcall sub_1805CB344(HANDLE hProcess, _QWORD *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h]
  DWORD dwSize; // [rsp+58h] [rbp+10h] BYREF
  void *v10; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR lpExeName; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  dwSize = 260;
  v6 = sub_1800B2050((__int64)hProcess, (__int64)a2, 0LL, 0x104uLL, v8, &lpExeName);
  if ( v6 >= 0 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, lpExeName, &dwSize) || (v6 = sub_1800B1F90(), v6 >= 0) )
    {
      v10 = 0LL;
      sub_180008184((__int64 *)&v10);
      v6 = sub_180550364(lpExeName, 128, &stru_180612478, &v10);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, void *, _QWORD *))(*(_QWORD *)v10 + 136LL))(v10, &unk_1806B3188, a2);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(void *, void *, _QWORD *))(*(_QWORD *)v10 + 136LL))(v10, &unk_1806A6F48, a3);
      }
      sub_180008184((__int64 *)&v10);
    }
    CoTaskMemFree(lpExeName);
  }
  return (unsigned int)v6;
}

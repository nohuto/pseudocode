/*
 * XREFs of sub_180221B00 @ 0x180221B00
 * Callers:
 *     sub_180220560 @ 0x180220560 (sub_180220560.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218C40 @ 0x180218C40 (sub_180218C40.c)
 *     sub_180218DC0 @ 0x180218DC0 (sub_180218DC0.c)
 *     sub_18021A9D0 @ 0x18021A9D0 (sub_18021A9D0.c)
 *     sub_180222C24 @ 0x180222C24 (sub_180222C24.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_180221B00(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r9
  int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp+38h] BYREF

  sub_18021A9D0((__int64)a1);
  v5 = sub_180566EDC(&_ImageBase, 9905LL, &hMem, v4);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v5 = CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB368, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1[43]);
      if ( v5 >= 0 )
      {
        v6 = a1[51]
           ? sub_180222C24(a1, ppv)
           : (*(unsigned __int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, a1[2]);
        v5 = v6;
        if ( v6 >= 0 )
          v5 = sub_180218DC0((__int64)a1, (__int64)ppv, (const unsigned __int16 *)hMem, 1);
      }
    }
    LocalFree(hMem);
    sub_180008184((__int64 *)&ppv);
    if ( v5 >= 0 )
    {
      v5 = sub_180566EDC(&_ImageBase, 9906LL, &hMem, v7);
      if ( v5 >= 0 )
      {
        v5 = sub_180218C40((__int64)a1, a2, (const unsigned __int16 *)hMem, 2);
        LocalFree(hMem);
      }
    }
  }
  return (unsigned int)v5;
}

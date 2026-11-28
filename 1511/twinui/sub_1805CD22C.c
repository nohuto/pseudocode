/*
 * XREFs of sub_1805CD22C @ 0x1805CD22C
 * Callers:
 *     sub_1805CD600 @ 0x1805CD600 (sub_1805CD600.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B39E0 @ 0x1804B39E0 (sub_1804B39E0.c)
 *     sub_1805CCBF4 @ 0x1805CCBF4 (sub_1805CCBF4.c)
 *     sub_1805CCD1C @ 0x1805CCD1C (sub_1805CCD1C.c)
 *     sub_1805CD974 @ 0x1805CD974 (sub_1805CD974.c)
 *     sub_1805CDA24 @ 0x1805CDA24 (sub_1805CDA24.c)
 */

__int64 __fastcall sub_1805CD22C(__int64 a1)
{
  unsigned int v2; // r13d
  __int64 v3; // r8
  HRESULT v4; // r12d
  LPVOID v5; // rdi
  HRESULT v6; // eax
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdi
  bool v10; // bl
  __int64 v11; // rcx
  int v12; // ebx
  unsigned int v14; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v15; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658D30);
  v2 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806D8298, 0LL, 1u, &stru_1806DC6A0, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    v15 = 0LL;
    sub_180008184((__int64 *)&v15);
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _QWORD, _QWORD **))(*(_QWORD *)v5 + 40LL))(
           v5,
           1LL,
           &unk_1806DC6B0,
           0xFFFFFFFFLL,
           0LL,
           &v15);
    if ( v4 >= 0
      && !(*(unsigned int (__fastcall **)(_QWORD *, __int64, IID *, _QWORD))(*v15 + 24LL))(v15, 1LL, &rclsid, 0LL) )
    {
      while ( 1 )
      {
        v16 = 0LL;
        sub_180008184((__int64 *)&v16);
        v6 = CoCreateInstance(&rclsid, 0LL, 1u, &stru_180625148, &v16);
        v14 = 0;
        v7 = v6;
        if ( v6 < 0 )
          break;
        v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v16 + 24LL))(
               v16,
               *(unsigned int *)(*(_QWORD *)(a1 + 48) + 40LL),
               *(_QWORD *)(*(_QWORD *)(a1 + 48) + 72LL),
               &v14);
        if ( v7 < 0 )
          break;
        if ( v14 )
        {
          v7 = sub_1805CD974(v16, *(_QWORD *)(a1 + 48), &rclsid, &v20);
          if ( v7 < 0 )
            break;
          v9 = v20;
          v19 = v20;
          v7 = sub_1805CCD1C(a1, &v19, v8);
          if ( v7 < 0 )
            sub_1805CDA24(v9);
          else
            ++v2;
        }
        if ( v7 < 0 )
          break;
LABEL_16:
        v10 = (*(unsigned int (__fastcall **)(_QWORD *, __int64, IID *))(*v15 + 24LL))(v15, 1LL, &rclsid) == 0;
        sub_180008184((__int64 *)&v16);
        if ( !v10 )
          goto LABEL_17;
      }
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BD8(RegHandle, &stru_18065BC20, v7);
      goto LABEL_16;
    }
LABEL_17:
    sub_180008184((__int64 *)&v15);
  }
  v11 = *(_QWORD *)(a1 + 48);
  v17 = 1;
  if ( *(_DWORD *)(v11 + 224) && (int)AppXGetPackageCapabilities(*(_QWORD *)(v11 + 176), &v17, &v15, &v14) >= 0 )
  {
    sub_1804B39E0(*(LPCWSTR *)(*(_QWORD *)(a1 + 48) + 200LL), v15, v14, (__int64 *)(a1 + 56));
    AppXFreeMemory(v15);
  }
  rclsid.Data1 = v17;
  *(_QWORD *)rclsid.Data4 = a1;
  v12 = sub_1805CCBF4(a1, (__int128 *)&rclsid, v3);
  if ( v4 < 0 && (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065BC20, v4);
  if ( v12 < 0 )
  {
    if ( (qword_18075F640 & 8) == 0 )
      goto LABEL_29;
    sub_1800E4BD8(RegHandle, &stru_18065BC20, v12);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659F30);
LABEL_29:
  sub_180008184((__int64 *)&ppv);
  return v2;
}

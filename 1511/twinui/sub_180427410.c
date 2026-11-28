/*
 * XREFs of sub_180427410 @ 0x180427410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804281D8 @ 0x1804281D8 (sub_1804281D8.c)
 *     sub_1804283C8 @ 0x1804283C8 (sub_1804283C8.c)
 *     sub_18056A894 @ 0x18056A894 (sub_18056A894.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180427410(__int64 a1, __int64 a2, int a3, const ITEMIDLIST **a4, _QWORD *a5, int a6, LPVOID ppv)
{
  LPVOID v8; // r14
  HRESULT v9; // ebx
  const ITEMIDLIST *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  IShellFolder *v16; // rbx
  __int64 v17; // rcx
  void *v18; // rcx
  void *ppvItem; // [rsp+40h] [rbp-20h] BYREF
  HANDLE hHandle[3]; // [rsp+48h] [rbp-18h] BYREF

  hHandle[1] = (HANDLE)-2LL;
  v8 = ppv;
  *(_QWORD *)ppv = 0LL;
  if ( a3 != 1 )
    return (unsigned int)-2147024809;
  v9 = 0;
  v10 = *a4;
  v11 = sub_1804283C8(*a4);
  if ( v11 )
    v11 += 14LL;
  switch ( *(_DWORD *)(v11 + 4) )
  {
    case 1:
      ppvItem = 0LL;
      ppv = 0LL;
      sub_180008184((__int64 *)&ppvItem);
      v9 = sub_1804281D8(v17, v10, &ppvItem, &ppv);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64, LPVOID *, _QWORD *, _QWORD, LPVOID))(*(_QWORD *)ppvItem + 80LL))(
               ppvItem,
               a2,
               1LL,
               &ppv,
               a5,
               0LL,
               v8);
      v18 = ppv;
      ppv = 0LL;
      CoTaskMemFree(v18);
      sub_180008184((__int64 *)&ppvItem);
      break;
    case 2:
      v13 = *a5 - 136442LL;
      if ( *a5 == 136442LL )
        v13 = a5[1] - 0x46000000000000C0LL;
      if ( !v13 )
        goto LABEL_18;
      v14 = *a5 - 0x11D10920BB2E617CLL;
      if ( *a5 == 0x11D10920BB2E617CLL )
        v14 = a5[1] + 0x3E293DB03FFFF466LL;
      if ( !v14 )
        goto LABEL_18;
      v15 = *a5 - 0x4576A995E357FCCDLL;
      if ( *a5 == 0x4576A995E357FCCDLL )
        v15 = a5[1] + 0x69B1EACFB9DCE050LL;
      if ( v15 )
      {
        return (unsigned int)-2147467262;
      }
      else
      {
LABEL_18:
        ppvItem = 0LL;
        v16 = (IShellFolder *)(v12 & -(__int64)(v12 != 24));
        sub_180008184((__int64 *)&ppvItem);
        v9 = SHCreateItemWithParent(0LL, v16, v10, &stru_1805F5EB8, &ppvItem);
        if ( v9 >= 0 )
        {
          hHandle[0] = 0LL;
          v9 = sub_18056A894(
                 (_DWORD)ppvItem,
                 (unsigned int)&xmmword_18061EF38,
                 (unsigned int)L"ImageSync",
                 0,
                 (__int64)hHandle);
          if ( v9 >= 0 )
          {
            if ( !WaitForSingleObject(hHandle[0], 0x1388u) || (v9 = sub_1800B1F90(), v9 >= 0) )
            {
              ppv = 0LL;
              sub_180008184((__int64 *)&ppv);
              v9 = CoCreateInstance(&stru_1806A6118, 0LL, 1u, &stru_18060DB60, &ppv);
              if ( v9 >= 0 )
              {
                v9 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, ppvItem, 0LL);
                if ( v9 >= 0 )
                  v9 = (**(__int64 (__fastcall ***)(LPVOID, _QWORD *, LPVOID))ppv)(ppv, a5, v8);
              }
              sub_180008184((__int64 *)&ppv);
            }
          }
          sub_180142FFC(hHandle);
        }
        sub_180008184((__int64 *)&ppvItem);
      }
      break;
    case 3:
      break;
    default:
      return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}

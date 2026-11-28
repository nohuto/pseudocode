/*
 * XREFs of sub_1802B0444 @ 0x1802B0444
 * Callers:
 *     sub_1802AF998 @ 0x1802AF998 (sub_1802AF998.c)
 *     sub_1802AFD10 @ 0x1802AFD10 (sub_1802AFD10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AEAA4 @ 0x1802AEAA4 (sub_1802AEAA4.c)
 *     sub_1802AF2E8 @ 0x1802AF2E8 (sub_1802AF2E8.c)
 *     sub_1805607C0 @ 0x1805607C0 (sub_1805607C0.c)
 */

__int64 __fastcall sub_1802B0444(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HRESULT v6; // ebx
  IShellItem *v7; // rdi
  HRESULT v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  IShellItem *psi; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  int v17; // [rsp+88h] [rbp+38h] BYREF

  psi = 0LL;
  sub_180008184((__int64 *)&psi);
  v6 = SHCreateItemInKnownFolder(&kfid, 0, a3, &stru_1805F5EB8, (void **)&psi);
  if ( v6 >= 0 )
  {
    v7 = psi;
    sub_180050ABC((__int64 *)(a2 + 168));
    v8 = SHCreateShellItemArrayFromShellItem(v7, &stru_18061F928, (void **)(a2 + 168));
    v6 = v8;
    if ( v8 >= 0 )
    {
      *(_DWORD *)(a2 + 4) |= 0x400u;
      v13 = 0LL;
      v17 = 2;
      v9 = sub_1802AEAA4(&v13, &v17);
      v6 = v9;
      if ( v9 >= 0 )
      {
        *(_DWORD *)(v13 + 128) = 1;
        *(_DWORD *)(v13 + 132) = 1;
        v12 = 0LL;
        sub_180008184(&v12);
        v10 = sub_1802AF2E8(a1, &v12, 0LL);
        v6 = v10;
        if ( v10 >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 40LL))(v12, &v15) >= 0 )
            sub_1805607C0(a2, v15);
          v6 = 0;
        }
        else
        {
          sub_1800E45D0((int)retaddr, 611, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v10);
        }
        sub_180008184(&v12);
      }
      else
      {
        sub_1800E45D0((int)retaddr, 606, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v9);
      }
      sub_180008184(&v13);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 603, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v8);
    }
  }
  sub_180008184((__int64 *)&psi);
  return (unsigned int)v6;
}

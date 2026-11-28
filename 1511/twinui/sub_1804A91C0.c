/*
 * XREFs of sub_1804A91C0 @ 0x1804A91C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A9044 @ 0x1804A9044 (sub_1804A9044.c)
 *     sub_1804A911C @ 0x1804A911C (sub_1804A911C.c)
 */

__int64 __fastcall sub_1804A91C0(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  LPVOID v10; // rax
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  __int64 v16; // [rsp+70h] [rbp+20h] BYREF

  if ( a3 && a4 && *(_BYTE *)(a1 + 16) && *(_DWORD *)(a1 + 32) == a2 )
  {
    *a4 = 0LL;
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_1806A6A08, 0LL, 1u, &stru_180625158, &ppv);
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      sub_1800C57DC((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v6 = sub_1804A911C(&v13, v7, v8);
      if ( v6 >= 0 )
      {
        v16 = 0LL;
        sub_180008184(&v16);
        v6 = sub_1804A9044(v9, v13, *(_DWORD *)(a1 + 36), &v16);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v16);
        sub_180008184(&v16);
      }
      sub_1800C57DC((__int64)&v13);
      if ( v6 >= 0 )
      {
        LODWORD(v16) = 0;
        v6 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, &v16);
        if ( v6 >= 0 )
        {
          if ( (_DWORD)v16 )
          {
            v10 = ppv;
            v6 = 0;
            ppv = 0LL;
            *a4 = v10;
          }
          else
          {
            v6 = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    ppv = 0LL;
    v6 = -2147024809;
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}

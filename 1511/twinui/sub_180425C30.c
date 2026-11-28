/*
 * XREFs of sub_180425C30 @ 0x180425C30
 * Callers:
 *     sub_180426030 @ 0x180426030 (sub_180426030.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DCE8 @ 0x18004DCE8 (sub_18004DCE8.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E5ED0 @ 0x1800E5ED0 (sub_1800E5ED0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CDA3C @ 0x1802CDA3C (sub_1802CDA3C.c)
 *     sub_180425204 @ 0x180425204 (sub_180425204.c)
 *     sub_180426040 @ 0x180426040 (sub_180426040.c)
 *     sub_180427EBC @ 0x180427EBC (sub_180427EBC.c)
 *     sub_1804280F8 @ 0x1804280F8 (sub_1804280F8.c)
 *     sub_180428280 @ 0x180428280 (sub_180428280.c)
 *     sub_1804283C8 @ 0x1804283C8 (sub_1804283C8.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180425C30(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4, void *ppvItem)
{
  _QWORD *v9; // r15
  __int64 v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // r9
  int v13; // edi
  __int64 v14; // rax
  void *v15; // r14
  __int64 (__fastcall ***v16)(void *, __int64, _QWORD *); // rbx
  __int64 v17; // rax
  __int64 v19; // rax
  volatile signed __int32 *v20; // r14
  _DWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // eax
  __int64 v30[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF

  v30[1] = -2LL;
  v9 = ppvItem;
  *(_QWORD *)ppvItem = 0LL;
  v10 = sub_1804283C8(a2);
  if ( v10 )
    v10 += 14LL;
  if ( *(_DWORD *)(v10 + 4) == 1 )
  {
    ppvItem = 0LL;
    sub_180008184((__int64 *)&ppvItem);
    v13 = sub_1804280F8(v25, a2, &stru_1805F5EB8, &ppvItem);
    if ( v13 >= 0 )
    {
      v26 = *(_QWORD *)a4 - 0x4810D6F97D903FCALL;
      if ( *(_QWORD *)a4 == 0x4810D6F97D903FCALL )
        v26 = *(_QWORD *)(a4 + 8) - 0x47E277016C943283LL;
      if ( !v26 )
        goto LABEL_52;
      v27 = *(_QWORD *)a4 - 0x4CB7C9513C5A1C94LL;
      if ( *(_QWORD *)a4 == 0x4CB7C9513C5A1C94LL )
        v27 = *(_QWORD *)(a4 + 8) + 0x6C31F30C6CC49245LL;
      if ( v27 )
        v28 = (*(__int64 (__fastcall **)(void *, __int64, void *, __int64, _QWORD *))(*(_QWORD *)ppvItem + 24LL))(
                ppvItem,
                a3,
                &unk_1806A97B0,
                a4,
                v9);
      else
LABEL_52:
        v28 = SHELL32_791(ppvItem, a4, v9);
      v13 = v28;
    }
    goto LABEL_54;
  }
  if ( *(_DWORD *)(v10 + 4) == 2 )
  {
    v19 = *v12 - 0x414857E8BC110B6DLL;
    if ( *v12 == 0x414857E8BC110B6DLL )
      v19 = v12[1] + 0x5A0C4DA5FE6E3957LL;
    if ( v19 )
    {
      v22 = *v12 - 0x44468CF2886D8EEBLL;
      if ( *v12 == 0x44468CF2886D8EEBLL )
        v22 = v12[1] + 0x663042E24532FD73LL;
      if ( !v22 )
        return (unsigned int)sub_180428280(a1 - 24, a2);
      v23 = *v12 - 12LL;
      if ( *v12 == 12LL )
        v23 = v12[1] - 0x46000000000000C0LL;
      if ( !v23 && (unsigned int)sub_18004DCE8(v11, (__int64)L"BindToLocalStream") )
      {
        LOBYTE(v24) = 1;
        return (unsigned int)sub_180427EBC(a1 - 24, a2, a3, v24, a4, v9);
      }
      return (unsigned int)-2147467259;
    }
    ppvItem = 0LL;
    sub_180008184((__int64 *)&ppvItem);
    v13 = SHCreateItemWithParent(0LL, (IShellFolder *)(a1 & -(__int64)(a1 != 24)), a2, &stru_1805F5EB8, &ppvItem);
    if ( v13 >= 0 )
    {
      v30[0] = (__int64)ppvItem;
      sub_180425204((volatile signed __int32 **)&pv, v30);
      v20 = (volatile signed __int32 *)pv;
      if ( pv )
      {
        *v9 = 0LL;
        if ( sub_180095C50((_DWORD *)a4, &iid) )
        {
          *v9 = v20;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
          v13 = 0;
        }
        else if ( sub_180095C50(v21, dword_1805F6680) )
        {
          *v9 = v20;
          v13 = 0;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
        }
        else
        {
          v13 = -2147467262;
        }
      }
      else
      {
        v13 = -2147024882;
      }
      if ( v20 )
      {
        pv = 0LL;
        sub_1800E5ED0(v20);
      }
    }
LABEL_54:
    sub_180008184((__int64 *)&ppvItem);
    return (unsigned int)v13;
  }
  if ( *(_DWORD *)(v10 + 4) != 3 )
    return (unsigned int)-2147024809;
  v14 = *v12 - 136422LL;
  if ( *v12 == 136422LL )
    v14 = v12[1] - 0x46000000000000C0LL;
  if ( v14 )
  {
    v17 = *v12 - 0x44468CF2886D8EEBLL;
    if ( *v12 == 0x44468CF2886D8EEBLL )
      v17 = v12[1] + 0x663042E24532FD73LL;
    if ( !v17 )
      return (unsigned int)sub_180428280(a1 - 24, a2);
    return (unsigned int)-2147467259;
  }
  pv = 0LL;
  v13 = sub_1802CDA3C(*(const ITEMIDLIST **)(a1 + 32), a2, (LPITEMIDLIST *)&pv);
  v15 = pv;
  if ( v13 >= 0 )
  {
    ppvItem = 0LL;
    sub_180008184((__int64 *)&ppvItem);
    v13 = sub_180426040(&unk_180621790, &ppvItem);
    if ( v13 >= 0 )
    {
      v16 = (__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppvItem;
      v13 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppvItem + 32LL))(ppvItem, v15);
      if ( v13 >= 0 )
        v13 = (**v16)(v16, a4, v9);
    }
    sub_180008184((__int64 *)&ppvItem);
  }
  pv = 0LL;
  CoTaskMemFree(v15);
  return (unsigned int)v13;
}

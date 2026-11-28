/*
 * XREFs of sub_18044A41C @ 0x18044A41C
 * Callers:
 *     sub_18044ADE0 @ 0x18044ADE0 (sub_18044ADE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044A684 @ 0x18044A684 (sub_18044A684.c)
 *     sub_18054995C @ 0x18054995C (sub_18054995C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18044A41C(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // r14d
  HRESULT v7; // ebx
  LPITEMIDLIST v8; // rdi
  LPITEMIDLIST v9; // r12
  LPITEMIDLIST v10; // rcx
  LPITEMIDLIST v11; // rcx
  char v13; // [rsp+70h] [rbp+40h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp+48h] BYREF
  LPITEMIDLIST v15; // [rsp+80h] [rbp+50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 )
  {
    return (unsigned int)SHELL32_924(v4, *(_QWORD *)(a1 + 88), a2);
  }
  else if ( (unsigned __int8)sub_18044A684(a1) )
  {
    punk = 0LL;
    sub_180008184((__int64 *)&punk);
    v5 = SHELL32_923(*(_QWORD *)(a1 + 72), &stru_1805F5EB8, &punk);
    if ( v5 >= 0 )
    {
      v6 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, char *, __int64))(**(_QWORD **)(a1 + 112) + 56LL))(
             *(_QWORD *)(a1 + 112),
             punk,
             0x80000000LL,
             &v13,
             -2LL);
      if ( !v7 )
      {
        ppidl = 0LL;
        v7 = SHGetIDListFromObject(*(IUnknown **)(a1 + 112), &ppidl);
        if ( v7 >= 0 )
        {
          v15 = 0LL;
          v7 = SHGetIDListFromObject(punk, &v15);
          if ( v7 >= 0 )
          {
            v8 = v15;
            v9 = ppidl;
            v6 = ILIsEqual(ppidl, v15);
            if ( v6 )
              v6 = sub_18054995C(v9, v8);
          }
          v10 = v15;
          v15 = 0LL;
          CoTaskMemFree(v10);
        }
        v11 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v11);
      }
      if ( v7 < 0 || v6 )
        v5 = -2147467259;
      else
        v5 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 72))(
               *(_QWORD *)(a1 + 72),
               &unk_18061F460,
               a2);
    }
    sub_180008184((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}

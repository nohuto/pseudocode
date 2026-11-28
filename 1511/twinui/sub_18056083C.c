/*
 * XREFs of sub_18056083C @ 0x18056083C
 * Callers:
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

__int64 __fastcall sub_18056083C(__int64 a1, IUnknown **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF
  __int64 v10; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 168) )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v4 = sub_18056707C(L"HeterogeneousContextMenu", 0LL, &v10);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, _DWORD *, IUnknown **))(**(_QWORD **)(a1 + 168) + 24LL))(
             *(_QWORD *)(a1 + 168),
             v10,
             &unk_18060C7C8,
             dword_1806B48E0,
             a2);
      if ( v4 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 184) )
        {
          ppvOut = 0LL;
          sub_180008184((__int64 *)&ppvOut);
          v4 = IUnknown_QueryService(*a2, &SID_CtxQueryAssociations, &stru_1806D7818, &ppvOut);
          if ( v4 < 0 )
            goto LABEL_12;
          v8 = 0LL;
          sub_180008184(&v8);
          v4 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 184))(
                 *(_QWORD *)(a1 + 184),
                 &stru_1806D7818,
                 &v8);
          if ( v4 >= 0 )
          {
            v7 = 0LL;
            v5 = v8;
            sub_180008184(&v7);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v7);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v7);
            sub_180008184(&v7);
          }
          sub_180008184(&v8);
          if ( v4 < 0 )
LABEL_12:
            sub_180050ABC((__int64 *)a2);
          sub_180008184((__int64 *)&ppvOut);
        }
      }
    }
    sub_180008184(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}

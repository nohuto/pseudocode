/*
 * XREFs of sub_180567DD0 @ 0x180567DD0
 * Callers:
 *     sub_1805541D0 @ 0x1805541D0 (sub_1805541D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180205C74 @ 0x180205C74 (sub_180205C74.c)
 *     sub_180569894 @ 0x180569894 (sub_180569894.c)
 *     sub_18057B04C @ 0x18057B04C (sub_18057B04C.c)
 */

HRESULT __fastcall sub_180567DD0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  HRESULT result; // eax
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // ecx
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  if ( v3 )
  {
    if ( *(_DWORD *)(a2 + 56) )
    {
      IUnknown_Set((IUnknown **)(a1 + 16), *(IUnknown **)(a2 + 8));
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 112LL))(v3, a1 + 16);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set((IUnknown **)(a1 + 8), *(IUnknown **)a2);
  IUnknown_Set((IUnknown **)(a1 + 32), *(IUnknown **)(a2 + 24));
  IUnknown_Set((IUnknown **)(a1 + 40), *(IUnknown **)(a2 + 32));
  v8 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 20);
  if ( (int)sub_180569894(v8, L"StartMenuCondition", &v11) < 0 || (v9 = 1, v11 != 1) )
    v9 = 0;
  v10 = ((unsigned int)sub_18057B04C() == 0 ? 2 : 0) | 0x8030001;
  if ( v9 )
    v10 &= ~0x8000000u;
  *(_DWORD *)(a1 + 72) = v10;
  if ( !sub_180205C74((__int64 *)(a1 + 80), 8u) || !sub_180205C74((__int64 *)(a1 + 88), 4u) )
    return -2147024882;
  result = 0;
  if ( a3 )
    return PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_1806D6688, (void **)(a1 + 48));
  return result;
}

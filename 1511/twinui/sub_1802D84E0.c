/*
 * XREFs of sub_1802D84E0 @ 0x1802D84E0
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5EE8 @ 0x1802D5EE8 (sub_1802D5EE8.c)
 *     sub_1802D5F90 @ 0x1802D5F90 (sub_1802D5F90.c)
 *     sub_180305DF0 @ 0x180305DF0 (sub_180305DF0.c)
 *     sub_1805C2E70 @ 0x1805C2E70 (sub_1805C2E70.c)
 */

__int64 __fastcall sub_1802D84E0(__int64 a1)
{
  _QWORD *v2; // r12
  char v3; // al
  __int64 v4; // rcx
  int v5; // esi
  BOOL v6; // edi
  int v7; // ebx
  __int64 v8; // rcx
  _QWORD *v9; // r15
  int v10; // r8d
  __int64 v11; // rdi
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 304LL))(*(_QWORD *)(a1 + 176));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 800LL))(*(_QWORD *)(a1 + 176));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 736LL))(*(_QWORD *)(a1 + 176));
  (*(void (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)(a1 + 176) + 408LL))(
    *(_QWORD *)(a1 + 176),
    L"TilesGrid");
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 176) + 728LL))(
    *(_QWORD *)(a1 + 176),
    20480LL,
    20480LL);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 496LL))(*(_QWORD *)(a1 + 176), 1LL);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 176) + 728LL))(
    *(_QWORD *)(a1 + 176),
    8320LL,
    8416LL);
  v2 = (_QWORD *)(a1 + 184);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 184) + 232LL))(*(_QWORD *)(a1 + 184), 7LL, 7LL);
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 752LL))(*(_QWORD *)(a1 + 176));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 744LL))(
    *(_QWORD *)(a1 + 176),
    (unsigned int)(v3 != 0) + 1);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 760LL))(*(_QWORD *)(a1 + 176), 3LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 48LL))(*v2, 149LL);
  if ( v5 >= 0 )
  {
    v6 = byte_18075D5C9 != 0;
    v7 = sub_18004C034(v4, 1);
    sub_18004C034(v8, 0);
    v9 = (_QWORD *)(a1 + 240);
    sub_180008184((__int64 *)(a1 + 240));
    v5 = sub_1805C2E70(v6, v7, v10, *(_QWORD *)(a1 + 208), a1 + 240);
    if ( v5 >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 224);
      if ( v11 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(*(_QWORD *)(a1 + 224), 0LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168) + 264LL))(*(_QWORD *)(a1 + 168), 1LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 24LL))(*(_QWORD *)(a1 + 192), 1LL);
      if ( *(_QWORD *)(a1 + 232) )
      {
        v13 = 0LL;
        if ( (int)sub_1802D5EE8((_QWORD *)(a1 + 232), &v13) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, 2LL);
        sub_180008184(&v13);
      }
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 40LL))(*v2, *v9);
      if ( v5 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 56LL))(*(_QWORD *)(a1 + 176), *v9);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 24LL))(*v2, 16LL, 0LL);
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 72LL))(*(_QWORD *)(a1 + 160), 1LL);
        if ( v5 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 80LL))(*(_QWORD *)(a1 + 160), 0LL);
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 176) + 168LL))(
            *(_QWORD *)(a1 + 176),
            18LL,
            31LL);
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 176LL))(*(_QWORD *)(a1 + 176), 3LL);
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 784LL))(*(_QWORD *)(a1 + 176), 1LL);
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 96LL))(*v2, 1LL);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 304LL))(*(_QWORD *)(a1 + 176));
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 536LL))(*(_QWORD *)(a1 + 176), 0LL);
          v14 = 0LL;
          if ( (int)sub_1802D5F90((_QWORD *)(a1 + 184), &v14) >= 0 )
          {
            v13 = 0LL;
            sub_180008184(&v13);
            if ( (int)sub_180305DF0(*v9, v14, &v13) >= 0 )
              (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 592LL))(*(_QWORD *)(a1 + 176), v13);
            sub_180008184(&v13);
          }
          sub_180008184(&v14);
        }
      }
    }
  }
  return (unsigned int)v5;
}

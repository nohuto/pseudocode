/*
 * XREFs of sub_1803C8E3C @ 0x1803C8E3C
 * Callers:
 *     sub_1803C9DD0 @ 0x1803C9DD0 (sub_1803C9DD0.c)
 *     sub_1803CAA5C @ 0x1803CAA5C (sub_1803CAA5C.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180302AC4 @ 0x180302AC4 (sub_180302AC4.c)
 */

char __fastcall sub_1803C8E3C(__int64 a1, _QWORD *a2)
{
  char v2; // si
  __int64 *v5; // r15
  int v6; // eax
  int v7; // eax
  LPBC v8; // rdi
  __int64 v9; // rdi
  int v10; // ebp
  LPBC v12; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*(_DWORD *)a1 )
  {
    v5 = (__int64 *)(a1 + 16);
    if ( !*(_QWORD *)(a1 + 16) )
    {
      if ( *(_QWORD *)(a1 + 8) )
      {
        v6 = sub_180302AC4(a1, a2, *(_DWORD *)(a1 + 24), &v12);
        *(_DWORD *)a1 = v6;
        if ( v6 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, LPBC, void *, void *, __int64 *))(**(_QWORD **)(a1 + 8) + 24LL))(
                 *(_QWORD *)(a1 + 8),
                 v12,
                 &unk_1806A9710,
                 &unk_1806B7D40,
                 v5);
          v8 = v12;
          *(_DWORD *)a1 = v7;
          ((void (__fastcall *)(LPBC))v8->Release)(v8);
        }
      }
      else
      {
        *(_DWORD *)a1 = 1;
      }
    }
    if ( !*(_DWORD *)a1 )
    {
      v9 = *v5;
      v14 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, LPBC *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v13, &v12);
      if ( !v10 )
      {
        v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v13)(v13, &stru_180612478, &v14);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      *(_DWORD *)a1 = v10;
      if ( !v10 )
      {
        v2 = 1;
        *a2 = v14;
      }
    }
  }
  return v2;
}

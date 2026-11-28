/*
 * XREFs of sub_180025644 @ 0x180025644
 * Callers:
 *     sub_180025ABC @ 0x180025ABC (sub_180025ABC.c)
 *     sub_180025E10 @ 0x180025E10 (sub_180025E10.c)
 *     sub_1801DE9AC @ 0x1801DE9AC (sub_1801DE9AC.c)
 * Callees:
 *     sub_180026600 @ 0x180026600 (sub_180026600.c)
 *     sub_180026840 @ 0x180026840 (sub_180026840.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_180025644(__int64 a1, char a2)
{
  _UNKNOWN **v2; // rax
  IUnknown *v5; // rcx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64, __int64, __int64); // rbp
  __int64 *v8; // rdi
  __int64 (__fastcall *v9)(__int64 *, _QWORD); // rsi
  unsigned int v10; // ebp
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = &retaddr;
  if ( *(_BYTE *)(a1 + 149) != a2 )
  {
    v5 = *(IUnknown **)(a1 + 8);
    v13 = 0LL;
    LODWORD(v2) = IUnknown_QueryService(v5, &stru_1805F6BB8, &stru_1805F6BC8, (void **)&v13);
    if ( (int)v2 >= 0 )
    {
      v6 = *v13;
      if ( a2 )
      {
        v7 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v6 + 24);
        if ( (char *)v7 == (char *)sub_180026600 )
          LODWORD(v2) = sub_180026600(v13, a1, 15LL, a1 + 156);
        else
          LODWORD(v2) = v7(v13, a1, 15LL, a1 + 156);
        if ( (int)v2 >= 0 )
          *(_BYTE *)(a1 + 149) = a2;
      }
      else
      {
        v9 = *(__int64 (__fastcall **)(__int64 *, _QWORD))(v6 + 32);
        v10 = *(_DWORD *)(a1 + 156);
        if ( (char *)v9 == (char *)sub_180026840 )
          LODWORD(v2) = sub_180026840(v13, v10);
        else
          LODWORD(v2) = v9(v13, v10);
        if ( (int)v2 >= 0 )
        {
          *(_DWORD *)(a1 + 156) = 0;
          *(_BYTE *)(a1 + 149) = 0;
        }
      }
    }
    v8 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      LODWORD(v2) = (*(__int64 (__fastcall **)(__int64 *))(*v8 + 16))(v8);
    }
  }
  return (int)v2;
}

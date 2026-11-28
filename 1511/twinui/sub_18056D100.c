/*
 * XREFs of sub_18056D100 @ 0x18056D100
 * Callers:
 *     sub_18056C9DC @ 0x18056C9DC (sub_18056C9DC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18056D100(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // ebx
  int v7; // eax
  int v8; // r8d
  unsigned __int64 v9; // rcx
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  *a2 = 0;
  *a3 = 0;
  v12 = 0LL;
  sub_180008184(&v12);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, 4294967292LL, &v12);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, void *, unsigned __int64 *))(*(_QWORD *)v12 + 64LL))(
           v12,
           &unk_1806253F0,
           &v11);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = v12;
      LODWORD(v9) = v12;
    }
    else
    {
      v8 = v11;
      v9 = HIDWORD(v11);
    }
    if ( v7 >= 0 )
    {
      if ( (v9 & 0xF) != 0 )
        LODWORD(v9) = 16 - (v9 & 0xF) + v9;
      *a2 = v9;
      *a3 = v8;
    }
  }
  sub_180008184(&v12);
  return (unsigned int)v6;
}

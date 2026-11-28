/*
 * XREFs of sub_18037E2E8 @ 0x18037E2E8
 * Callers:
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037ED24 @ 0x18037ED24 (sub_18037ED24.c)
 */

__int64 __fastcall sub_18037E2E8(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+38h] BYREF

  v6 = 0;
  if ( (unsigned __int8)sub_18037ED24(a1) )
  {
    v11[0] = 0LL;
    v7 = *(_QWORD *)(a1 + 88);
    sub_180008184(v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v11[0] + 80LL))(v11[0], a2, &v12);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11[0] + 216LL))(v11[0], v12, a3);
    }
    sub_180008184(v11);
    if ( v6 >= 0 )
    {
      v11[0] = 0LL;
      v8 = *(_QWORD *)(a1 + 88);
      sub_180008184(v11);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 96LL))(v8, v11);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v11[0] + 80LL))(v11[0], a2, &v12);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11[0] + 200LL))(v11[0], v12, a3);
      }
      sub_180008184(v11);
      if ( v6 >= 0 )
      {
        v11[0] = 0LL;
        v9 = *(_QWORD *)(a1 + 88);
        sub_180008184(v11);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, v11);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v11[0] + 80LL))(
                 v11[0],
                 a2,
                 &v12);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11[0] + 216LL))(v11[0], v12, a3);
        }
        sub_180008184(v11);
      }
    }
  }
  return (unsigned int)v6;
}

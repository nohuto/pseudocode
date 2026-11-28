/*
 * XREFs of sub_18038B618 @ 0x18038B618
 * Callers:
 *     sub_180381C60 @ 0x180381C60 (sub_180381C60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033E58C @ 0x18033E58C (sub_18033E58C.c)
 *     sub_180389D60 @ 0x180389D60 (sub_180389D60.c)
 */

__int64 __fastcall sub_18038B618(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  int v8; // r14d
  unsigned int v9; // r15d
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 i; // rcx
  void *v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v16[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+58h] BYREF

  if ( a4 != *(_DWORD *)(a1 + 32) || a5 != *(_DWORD *)(a1 + 52) )
    return 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 56LL))(*(_QWORD *)(a1 + 24), &v18);
  if ( v8 >= 0 )
  {
    v9 = 0;
    while ( v9 < v18 )
    {
      v17 = 0LL;
      v10 = *(_QWORD *)(a1 + 24);
      sub_180008184(&v17);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 72LL))(v10, v9, &v17);
      if ( v8 >= 0 && a2 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17) )
      {
        v16[0] = 0LL;
        v8 = sub_180389D60(&v17, v16);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16[0] + 32LL))(v16[0], a3, 3LL);
          sub_180008184(v16);
          sub_180008184(&v17);
          break;
        }
        sub_180008184(v16);
      }
      sub_180008184(&v17);
      ++v9;
      if ( v8 < 0 )
        break;
    }
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      if ( *(_QWORD *)(a1 + 64) )
      {
        for ( i = *(_QWORD *)(a1 + 56); *(_DWORD *)(*(_QWORD *)i + 24LL) != a2; i += 8LL )
        {
          if ( ++v11 >= *(_QWORD *)(a1 + 64) )
            return (unsigned int)v8;
        }
        v13 = *(void **)(*(_QWORD *)(a1 + 56) + 8 * v11);
        if ( v13 )
          sub_18033E58C(v13);
        *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v11) = 0LL;
        v14 = *(_QWORD *)(a1 + 64);
        if ( v11 < v14 )
        {
          if ( v11 != v14 - 1 )
            memmove(
              (void *)(*(_QWORD *)(a1 + 56) + 8 * v11),
              (const void *)(*(_QWORD *)(a1 + 56) + 8 * v11 + 8),
              8 * (v14 - v11) - 8);
          --*(_QWORD *)(a1 + 64);
          return 0;
        }
        else
        {
          return (unsigned int)-2147316575;
        }
      }
    }
  }
  return (unsigned int)v8;
}

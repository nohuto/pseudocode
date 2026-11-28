/*
 * XREFs of sub_18036F2EC @ 0x18036F2EC
 * Callers:
 *     sub_18036F41C @ 0x18036F41C (sub_18036F41C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

__int64 __fastcall sub_18036F2EC(__int64 a1, unsigned int a2, unsigned int a3, __int64 *a4)
{
  int v8; // eax
  int v9; // edi
  __int64 v10; // rax
  int v11; // ebx
  unsigned int Size; // [rsp+20h] [rbp-20h] BYREF
  size_t Size_4; // [rsp+24h] [rbp-1Ch] BYREF
  void *v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  void *Src; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+48h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void **, size_t *))(*a4 + 104))(a4, a3, &Src, &Size_4);
  v15 = 0LL;
  v9 = v8;
  Size = 0;
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void **, unsigned int *))(*(_QWORD *)a1 + 80LL))(
           a1,
           a2,
           &v15,
           &Size);
    if ( v9 >= 0 && *((_DWORD *)Src + 135) == *((_DWORD *)v15 + 135) )
    {
      v10 = *a4;
      v16 = 0LL;
      v18 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *, unsigned int *))(v10 + 112))(a4, a3, &v16, &v18);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)a1 + 96LL))(a1, a2, v16, v18);
        if ( v9 >= 0 )
        {
          v11 = *((_DWORD *)v15 + 134);
          memcpy(v15, Src, Size);
          *((_DWORD *)v15 + 134) = v11;
        }
      }
    }
  }
  return (unsigned int)v9;
}

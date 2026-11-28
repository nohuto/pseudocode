/*
 * XREFs of sub_180372290 @ 0x180372290
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036DC00 @ 0x18036DC00 (sub_18036DC00.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_180372290(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // r14
  _DWORD *v12; // rbx
  int v13; // ecx
  char *v14; // r8
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v17[6]; // [rsp+28h] [rbp-30h] BYREF
  char v18; // [rsp+78h] [rbp+20h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, char *))(*(_QWORD *)a4 + 104LL))(a4, a3, &v16, &v18);
  if ( v6 >= 0 )
  {
    v6 = sub_180370058(a1, a2, v17);
    if ( v6 >= 0 )
    {
      v7 = 0;
      v8 = v16;
      v9 = -v17[0];
      v10 = 32LL - v17[0];
      v11 = 48LL - v17[0];
      v12 = (_DWORD *)(v17[0] + 552LL);
      do
      {
        v13 = v12[12];
        v14 = (char *)v12 + v11;
        if ( v13 != *(_DWORD *)((char *)v12 + v11 + v8)
          && (v13 != *(_DWORD *)((char *)v12 + v10 + v8) || *(_DWORD *)&v14[v8]) )
        {
          *v12 &= 0xFFFFF0FF;
          *v12 |= *(_DWORD *)((char *)v12 + v9 + v16) & 0xF00;
          sub_18036DC00(a1 + 176, a2, v7, *(_DWORD *)&v14[v16]);
          v8 = v16;
        }
        ++v7;
        ++v12;
      }
      while ( v7 < 4 );
    }
  }
  return (unsigned int)v6;
}

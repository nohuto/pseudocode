/*
 * XREFs of sub_1803124F0 @ 0x1803124F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_1803197E8 @ 0x1803197E8 (sub_1803197E8.c)
 *     sub_180324EC4 @ 0x180324EC4 (sub_180324EC4.c)
 */

HLOCAL __fastcall sub_1803124F0(__int64 a1, int *a2)
{
  HLOCAL result; // rax
  _DWORD *v5; // rdx
  _DWORD *v6; // rbx
  __int64 v7; // r12
  int v8; // ecx
  unsigned int v9; // edi
  _QWORD *v10; // r14
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rbx
  _QWORD *v16; // rax
  _DWORD *v17; // rax
  __int64 v18; // rcx
  int v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch]
  int v21; // [rsp+38h] [rbp-18h]
  _DWORD *v22; // [rsp+40h] [rbp-10h]
  char v23; // [rsp+90h] [rbp+40h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+50h] BYREF

  result = (HLOCAL)sub_1803197E8(a1 - 120);
  if ( (_BYTE)result )
  {
    v19 = 0;
    v6 = 0LL;
    v21 = 0;
    v7 = 0LL;
    v8 = *v5;
    v22 = 0LL;
    v9 = 31;
    v20 = 31;
    if ( (v8 & 0xFFFFFFF) != 0 )
    {
      v10 = v5 + 2;
      do
      {
        if ( (v8 & 0x10000000) != 0 )
          v11 = (_QWORD *)*v10;
        else
          v11 = v10;
        v12 = sub_18030A118(v11[v7]);
        v24 = v12;
        if ( v12 )
        {
          v13 = *(__int64 **)(a1 + 152);
          v14 = *v13;
          v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v24);
          if ( (*(int (__fastcall **)(__int64 *, __int64, char *))(v14 + 24))(v13, v15, &v23) >= 0 )
          {
            if ( (*a2 & 0x10000000) != 0 )
              v16 = (_QWORD *)*v10;
            else
              v16 = v10;
            v24 = v16[v7];
            sub_180315840(&v19, 1LL, &v23, &v24);
          }
        }
        v8 = *a2;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*a2 & 0xFFFFFFFu) );
      v6 = v22;
      v9 = v20;
    }
    result = (HLOCAL)sub_180324EC4(a1 + 1064, &v19, 0LL);
    if ( v6 )
    {
      if ( v9 )
      {
        v17 = v6;
        v18 = v9;
        do
        {
          if ( *v17 == 1 )
            *v17 = 2;
          v17 += 4;
          --v18;
        }
        while ( v18 );
      }
      return LocalFree(v6);
    }
  }
  return result;
}

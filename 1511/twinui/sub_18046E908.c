/*
 * XREFs of sub_18046E908 @ 0x18046E908
 * Callers:
 *     sub_1804691C0 @ 0x1804691C0 (sub_1804691C0.c)
 *     sub_180469B60 @ 0x180469B60 (sub_180469B60.c)
 *     sub_180469B80 @ 0x180469B80 (sub_180469B80.c)
 *     sub_18046A1C0 @ 0x18046A1C0 (sub_18046A1C0.c)
 *     sub_18046A3A0 @ 0x18046A3A0 (sub_18046A3A0.c)
 *     sub_18046B9B0 @ 0x18046B9B0 (sub_18046B9B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042BE58 @ 0x18042BE58 (sub_18042BE58.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_18046D098 @ 0x18046D098 (sub_18046D098.c)
 *     sub_18054BB88 @ 0x18054BB88 (sub_18054BB88.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18046E908(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // rdi
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF

  v19[1] = -2LL;
  *a3 = 0LL;
  ppv = 0LL;
  sub_18012B434((volatile signed __int32 **)&ppv);
  v6 = CoCreateInstance(&stru_1806A69D0, 0LL, 3u, &stru_1805EEB80, &ppv);
  if ( v6 >= 0 )
  {
    if ( (unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
    {
      v8 = *(_QWORD *)(a1 + 592);
      if ( v8 )
        v6 = sub_18046D098(v7, v8, a2, (__int64)ppv);
      else
        v6 = -2147023728;
    }
    else
    {
      v17 = 0LL;
      v9 = *(_QWORD *)(a1 + 816);
      sub_180008184(&v17);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v9 + 64LL))(
             v9,
             2LL,
             &stru_18061F928,
             &v17);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 56LL))(v17, &v20);
        if ( v6 >= 0 )
        {
          v10 = 0;
          do
          {
            if ( v10 >= (unsigned int)v20 )
              break;
            v19[0] = 0LL;
            v11 = v17;
            sub_180008184(v19);
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v10, v19);
            if ( v6 >= 0 )
            {
              v18 = 0LL;
              sub_180008184(&v18);
              v6 = sub_18054BB88(v19[0], v12, v13, v14, (__int64)&v18);
              if ( v6 >= 0 )
                v6 = sub_18046D098(v15, v18, a2, (__int64)ppv);
              sub_180008184(&v18);
            }
            sub_180008184(v19);
            ++v10;
          }
          while ( v6 >= 0 );
        }
      }
      sub_180008184(&v17);
    }
    if ( v6 >= 0 )
    {
      v20 = 0LL;
      v6 = sub_18042BE58(&ppv, &v20);
      if ( v6 >= 0 )
      {
        sub_180007414(&v20);
        *a3 = v20;
        v6 = 0;
      }
      sub_180008184(&v20);
    }
  }
  sub_18012B434((volatile signed __int32 **)&ppv);
  return (unsigned int)v6;
}

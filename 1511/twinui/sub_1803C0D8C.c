/*
 * XREFs of sub_1803C0D8C @ 0x1803C0D8C
 * Callers:
 *     sub_1803C0F68 @ 0x1803C0F68 (sub_1803C0F68.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C5A78 @ 0x1800C5A78 (sub_1800C5A78.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_18014A4B0 @ 0x18014A4B0 (sub_18014A4B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C0D8C(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // ebx
  unsigned int i; // r14d
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+58h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 64LL))(a1, &v18);
  for ( i = 0; v6 >= 0; ++i )
  {
    if ( i >= v18 )
      break;
    v17[0] = 0LL;
    sub_180008184(v17);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, i, v17);
    if ( v6 >= 0 )
    {
      v8 = v17[0];
      pv = 0LL;
      CoTaskMemFree(0LL);
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 48LL))(v8, &pv);
      if ( v6 >= 0 && *(_WORD *)pv )
      {
        if ( !(unsigned __int8)sub_18014A4B0(a3) )
        {
          sub_1800C5BEC(v9);
          v6 = 0;
          if ( (unsigned __int64)a3[1] >= 0x1FF )
          {
            if ( (unsigned __int64)a3[1] > 0x1FF )
            {
              v12 = *a3;
              a3[1] = 511LL;
              *(_WORD *)(v12 + 1022) = 0;
            }
          }
          else
          {
            v10 = 511 - a3[1];
            v11 = -1LL;
            do
              ++v11;
            while ( *(_WORD *)(a2 + 2 * v11) );
            if ( v10 >= v11 )
            {
              v10 = -1LL;
              do
                ++v10;
              while ( *(_WORD *)(a2 + 2 * v10) );
            }
            v6 = sub_1800C5A78(a3, a2, v10);
          }
        }
        if ( v6 >= 0 )
        {
          sub_1800C5BEC(a3);
          v6 = 0;
          if ( (unsigned __int64)a3[1] >= 0x1FF )
          {
            if ( (unsigned __int64)a3[1] > 0x1FF )
            {
              v15 = *a3;
              a3[1] = 511LL;
              *(_WORD *)(v15 + 1022) = 0;
            }
          }
          else
          {
            v13 = 511 - a3[1];
            v14 = -1LL;
            do
              ++v14;
            while ( *((_WORD *)pv + v14) );
            if ( v13 >= v14 )
            {
              v13 = -1LL;
              do
                ++v13;
              while ( *((_WORD *)pv + v13) );
            }
            v6 = sub_1800C5A78(a3, (__int64)pv, v13);
          }
        }
      }
      CoTaskMemFree(pv);
    }
    sub_180008184(v17);
  }
  return (unsigned int)v6;
}

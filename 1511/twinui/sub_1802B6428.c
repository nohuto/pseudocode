/*
 * XREFs of sub_1802B6428 @ 0x1802B6428
 * Callers:
 *     sub_1802B6588 @ 0x1802B6588 (sub_1802B6588.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180215840 @ 0x180215840 (sub_180215840.c)
 *     sub_1802B1340 @ 0x1802B1340 (sub_1802B1340.c)
 *     sub_1802B3080 @ 0x1802B3080 (sub_1802B3080.c)
 *     sub_18051DF30 @ 0x18051DF30 (sub_18051DF30.c)
 */

__int64 __fastcall sub_1802B6428(__int64 a1)
{
  signed int v1; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r9d
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp+28h] BYREF
  __int64 v12; // [rsp+58h] [rbp+30h] BYREF
  __int64 v13; // [rsp+60h] [rbp+38h] BYREF
  __int64 v14; // [rsp+68h] [rbp+40h] BYREF

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 423) || (*(_BYTE *)(a1 + 428) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(a1 + 1496) )
    {
      if ( (unsigned int)SHCORE_190(&unk_1806A60F8) || !sub_1802B3080(v4, v3, v5, v6) )
      {
        return (unsigned int)-2147024891;
      }
      else
      {
        v11 = 0LL;
        sub_180008184(&v11);
        if ( (int)SHELL32_764(&unk_1806A6348, &unk_1806AADA0, &v11) < 0
          || (*(int (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v11 + 32LL))(v11, L"ms-windows-store") < 0 )
        {
          v1 = -2147467259;
        }
        else
        {
          v12 = 0LL;
          v1 = sub_180215840(&v11, &v12);
          if ( v1 >= 0 )
          {
            v14 = v12;
            v7 = sub_1802B1340(&v13, &v14);
            v8 = 0LL;
            if ( &v14 != v7 )
            {
              v8 = *v7;
              *v7 = 0LL;
            }
            v9 = *(_QWORD *)(a1 + 1496);
            *(_QWORD *)(a1 + 1496) = v8;
            if ( v9 )
              sub_18051DF30();
            if ( v13 )
            {
              v13 = 0LL;
              sub_18051DF30();
            }
            v1 = *(_QWORD *)(a1 + 1496) == 0LL ? 0x8007000E : 0;
          }
          sub_180008184(&v12);
        }
        sub_180008184(&v11);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v1;
}

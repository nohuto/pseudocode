/*
 * XREFs of sub_1800F7970 @ 0x1800F7970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DC67C @ 0x1801DC67C (sub_1801DC67C.c)
 */

__int64 __fastcall sub_1800F7970(__int64 a1, volatile signed __int32 *a2, int a3)
{
  __int64 v6; // rdi
  int v7; // esi
  unsigned int i; // r14d
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // r8
  volatile signed __int32 *v13[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+50h] BYREF
  volatile signed __int32 *v16; // [rsp+88h] [rbp+58h] BYREF

  if ( a3 )
    *(_BYTE *)(a1 + 60) = 1;
  v6 = *(_QWORD *)(a1 + 24);
  v7 = -2147467259;
  if ( v6 )
  {
    v13[0] = 0LL;
    sub_18008C238(v13);
    v7 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, volatile signed __int32 **))(*(_QWORD *)v6 + 40LL))(
           v6,
           L"Microsoft.Windows.Desktop",
           v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v13[0] + 24LL))(
             v13[0],
             &v15);
      if ( v7 >= 0 )
      {
        for ( i = 0; i < v15; ++i )
        {
          v14 = 0LL;
          v10 = v13[0];
          sub_1800CA7D0(&v14);
          if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 i,
                 &unk_180608E08,
                 &v14) >= 0 )
          {
            v16 = 0LL;
            v11 = v14;
            sub_180008184((__int64 *)&v16);
            if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v11 + 232LL))(v11, &v16) >= 0
              && (unsigned int)sub_1800C113C(a2, v16) )
            {
              LOBYTE(v12) = a3 != 0;
              v7 = sub_1801DC67C(a1 - 88, v14, v12);
              sub_180008184((__int64 *)&v16);
              sub_1800CA7D0(&v14);
              break;
            }
            sub_180008184((__int64 *)&v16);
          }
          sub_1800CA7D0(&v14);
        }
      }
    }
    sub_18008C238(v13);
  }
  return (unsigned int)v7;
}

/*
 * XREFs of sub_18037C6C0 @ 0x18037C6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015A3E8 @ 0x18015A3E8 (sub_18015A3E8.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_1805A21E4 @ 0x1805A21E4 (sub_1805A21E4.c)
 */

__int64 __fastcall sub_18037C6C0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  volatile signed __int32 *v6; // r14
  int v7; // r12d
  __int64 *v8; // r15
  __int64 v9; // r13
  __int64 v10; // rbx
  volatile signed __int32 *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h]
  __int64 v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+58h] BYREF

  v3 = a2;
  if ( a2 <= 1 )
    v6 = 0LL;
  else
    v6 = *(volatile signed __int32 **)(a1 + 56);
  v12 = v6;
  sub_180006B9C(&v12);
  sub_1805A21E4(1LL, v6);
  v7 = 0;
  if ( *(_DWORD *)(a1 + 104) == 2 && *(_DWORD *)(a1 + 108) )
  {
    v14 = *(_QWORD *)(a1 + 56);
    sub_180007414(&v14);
    sub_180379600(&v15, &v14);
    if ( (_DWORD)v3 )
    {
      v8 = (__int64 *)(a3 + 8);
      v9 = v3;
      do
      {
        v14 = 0LL;
        sub_180008184(&v14);
        v7 = sub_18037FFF0(*(_QWORD *)(a1 + 72), *(v8 - 1), &v14);
        if ( v7 >= 0 )
        {
          v10 = v14;
          v13 = *v8;
          if ( v13 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 224LL))(v14, v13);
            if ( v7 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 528LL))(v10);
          }
          sub_1803799EC(&v15, v10);
        }
        sub_180008184(&v14);
        v8 += 4;
        --v9;
      }
      while ( v9 );
    }
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  sub_18015A3E8((int (__fastcall ***)(_QWORD, void *, __int64 *))v6);
  sub_1800B27BC(&v12);
  return (unsigned int)v7;
}

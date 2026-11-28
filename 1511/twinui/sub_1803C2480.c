/*
 * XREFs of sub_1803C2480 @ 0x1803C2480
 * Callers:
 *     sub_1803C1CD4 @ 0x1803C1CD4 (sub_1803C1CD4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C20CC @ 0x1803C20CC (sub_1803C20CC.c)
 *     sub_1803C238C @ 0x1803C238C (sub_1803C238C.c)
 *     sub_1803C286C @ 0x1803C286C (sub_1803C286C.c)
 */

__int64 __fastcall sub_1803C2480(__int64 *a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v10; // [rsp+28h] [rbp-8h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, const IID *, _QWORD *); // [rsp+58h] [rbp+28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 *v13; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  sub_180008184((__int64 *)&v10);
  sub_180008184(&v12);
  v4 = sub_1803C286C(a1, &v12, &v10);
  if ( !v4 )
  {
    v11 = 0LL;
    v4 = PROPSYS_416(&unk_1806B59F8, &v11);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      sub_180008184((__int64 *)&v9);
      v4 = sub_1803C238C(a1, (__int64)&unk_1806A6400, (void **)&v9);
      if ( v4 >= 0 )
      {
        v13 = 0LL;
        sub_180008184((__int64 *)&v13);
        v4 = sub_1803C238C(a1, (__int64)&unk_1806A6E20, (void **)&v13);
        if ( v4 >= 0 )
        {
          v4 = sub_1803C20CC(v5, v9, v12, (__int64)v11);
          if ( v4 >= 0 )
          {
            v4 = sub_1803C20CC(v6, v13, v12, (__int64)v11);
            if ( v4 >= 0 )
            {
              v4 = sub_1803C20CC(v7, v10, 0LL, (__int64)v11);
              if ( v4 >= 0 )
                v4 = (**v11)(v11, &stru_180622248, a2);
            }
          }
        }
        sub_180008184((__int64 *)&v13);
      }
      sub_180008184((__int64 *)&v9);
    }
    sub_180008184((__int64 *)&v11);
  }
  sub_180008184((__int64 *)&v10);
  sub_180008184(&v12);
  return (unsigned int)v4;
}

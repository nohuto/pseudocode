/*
 * XREFs of sub_180486A40 @ 0x180486A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045C524 @ 0x18045C524 (sub_18045C524.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 *     sub_18045E4F8 @ 0x18045E4F8 (sub_18045E4F8.c)
 *     sub_18047DD6C @ 0x18047DD6C (sub_18047DD6C.c)
 *     sub_180487618 @ 0x180487618 (sub_180487618.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180486A40(__int64 a1)
{
  __int64 *v2; // rbx
  IUnknown **v3; // rdi
  int v4; // ebx
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *v8; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 388) = 1;
  v2 = (__int64 *)(a1 + 264);
  if ( !*(_QWORD *)(a1 + 264) )
    goto LABEL_9;
  v3 = (IUnknown **)(a1 + 648);
  sub_180006C98((__int64 *)(a1 + 648), (__int64 *)(a1 + 264));
  sub_180008184(v2);
  if ( *(_BYTE *)(a1 + 1424) )
  {
    if ( **(_DWORD **)(a1 + 376) == 3 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 1464) + 24LL))(
             *(_QWORD *)(a1 + 1464),
             *v3);
      v4 = v5;
      if ( v5 < 0 )
      {
        sub_180145174((int)retaddr, 457, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v5);
        return (unsigned int)v4;
      }
      goto LABEL_17;
    }
    v4 = 0;
  }
  else
  {
    v4 = sub_18045DEE4(a1, *v3);
  }
  if ( v4 < 0 )
  {
LABEL_9:
    if ( *(_BYTE *)(a1 + 1480) )
    {
      *(_BYTE *)(a1 + 389) = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
    }
    *(_BYTE *)(a1 + 384) = 1;
    v8 = 0LL;
    sub_180008184((__int64 *)&v8);
    v4 = sub_18045C524(a1, (void **)&v8);
    if ( v4 >= 0 )
    {
      sub_180006C98((__int64 *)(a1 + 648), (__int64 *)&v8);
      if ( !*(_BYTE *)(a1 + 1424) )
      {
        v4 = sub_18045E4F8(a1, v8, *(_QWORD *)(a1 + 656));
        if ( v4 >= 0 )
        {
          if ( *(_BYTE *)(a1 + 385) )
            sub_180487618(a1 + 320);
        }
      }
    }
    sub_180008184((__int64 *)&v8);
  }
LABEL_17:
  if ( *(_BYTE *)(a1 + 1424) && !sub_18047DD6C(a1 - 40) && *(_QWORD *)(a1 + 648) )
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1392) + 96LL))(
           *(_QWORD *)(a1 + 1392),
           *(_QWORD *)(a1 + 648));
  *(_BYTE *)(a1 + 388) = 0;
  return (unsigned int)v4;
}

/*
 * XREFs of sub_1801EAEC0 @ 0x1801EAEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA498 @ 0x1801EA498 (sub_1801EA498.c)
 *     sub_1801EB328 @ 0x1801EB328 (sub_1801EB328.c)
 *     sub_1801EB7DC @ 0x1801EB7DC (sub_1801EB7DC.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1801EAEC0(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, const IID *, __int64 *))
{
  int v9; // edi
  __int64 v10; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 *v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-30h]
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF

  v18 = 0LL;
  sub_180008184(&v18);
  v9 = (**a5)(a5, &stru_18061F1E0, &v18);
  if ( v9 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 40) )
    {
      v9 = -2147417846;
    }
    else
    {
      v17 = 0LL;
      v19 = a1 - 16;
      LODWORD(a5) = *(_DWORD *)(a1 + 44);
      *(_DWORD *)(a1 + 44) = (_DWORD)a5 + 1;
      *(_BYTE *)(a1 + 40) = 1;
      sub_18051C38C(&v17);
      v9 = sub_1801EA498(&v17, &a5, &v19);
      if ( v9 >= 0 )
      {
        v10 = v18;
        StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
        v16 = v10;
        v12 = v17;
        v9 = sub_1801EB7DC(v17, StringRawBuffer, a2, a4, v16);
        if ( v9 >= 0 )
        {
          a5 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v12;
          sub_1801EB328(&a5);
          v13 = *(_QWORD *)(a1 + 56);
          v9 = 0;
          if ( v13 != *(_QWORD *)(a1 + 72) || (v9 = sub_18051ECDC(a1 + 48, v13 + 1), v9 >= 0) )
          {
            v14 = (__int64 *)(*(_QWORD *)(a1 + 48) + 8 * (*(_QWORD *)(a1 + 56))++);
            if ( v14 )
            {
              *v14 = 0LL;
              if ( v14 != (__int64 *)&a5 )
              {
                a5 = 0LL;
                *v14 = v12;
              }
            }
          }
          sub_18051C38C(&a5);
        }
      }
      *(_BYTE *)(a1 + 40) = 0;
      sub_18051C38C(&v17);
    }
  }
  sub_180008184(&v18);
  return (unsigned int)v9;
}

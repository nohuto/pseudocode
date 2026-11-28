/*
 * XREFs of sub_1805A6970 @ 0x1805A6970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_14 @ 0x1805A6D68 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_14.c)
 *     sub_1805A7FA0 @ 0x1805A7FA0 (sub_1805A7FA0.c)
 */

__int64 __fastcall sub_1805A6970(struct __ExceptionPtr *a1, __int64 a2, __int64 a3)
{
  __int64 (*v6)(void); // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)a1 + 328) )
  {
    v6 = DirectUI::TouchScrollViewer::SetContactNotify;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v6) )
    {
      if ( (*(_DWORD *)(a3 + 20) & 0xFFFFFFFD) == 0 && *((_BYTE *)a1 + 240) )
      {
        *((_BYTE *)a1 + 240) = 0;
        sub_1805A7FA0(a1, *(unsigned int *)(a3 + 32), 0LL);
      }
    }
    else if ( *(_UNKNOWN **)(a3 + 8) == off_18075DF80 )
    {
      _DeleteExceptionPtr(a1);
    }
  }
  return 0LL;
}

/*
 * XREFs of sub_1803073F4 @ 0x1803073F4
 * Callers:
 *     sub_1803075C4 @ 0x1803075C4 (sub_1803075C4.c)
 *     sub_1803A1430 @ 0x1803A1430 (sub_1803A1430.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_18005B8CC @ 0x18005B8CC (sub_18005B8CC.c)
 *     sub_180264D50 @ 0x180264D50 (sub_180264D50.c)
 */

__int64 sub_1803073F4(__int64 a1, const wchar_t *a2, va_list a3, ...)
{
  unsigned __int64 v5; // rcx
  int v7; // ebx
  __int64 v8; // rbx
  wchar_t *v9; // rdi
  unsigned __int64 v10; // rax
  __int64 Value; // [rsp+58h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v5 = 32LL;
  while ( 1 )
  {
    v7 = sub_180264D50((void **)a1, v5);
    if ( v7 < 0 )
      goto LABEL_9;
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(wchar_t **)a1;
    set_errno(0);
    v7 = sub_18005B8CC(v9, v8, a2, a3);
    if ( v7 == -2147024774 )
    {
      get_errno((int *)Valuea);
      v7 = -2147024809;
      if ( (_DWORD)Value != 22 )
        v7 = -2147024774;
    }
    if ( v7 != -2147024774 )
      break;
    v10 = *(_QWORD *)(a1 + 16);
    v5 = v10 + 32;
    if ( v10 + 32 < v10 )
    {
      v7 = -2147024362;
LABEL_9:
      sub_180049F70(a1);
      return (unsigned int)v7;
    }
  }
  if ( v7 < 0 )
    goto LABEL_9;
  *(_QWORD *)(a1 + 8) = -1LL;
  return (unsigned int)v7;
}

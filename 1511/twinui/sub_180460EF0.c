/*
 * XREFs of sub_180460EF0 @ 0x180460EF0
 * Callers:
 *     sub_180478810 @ 0x180478810 (sub_180478810.c)
 *     sub_180485A70 @ 0x180485A70 (sub_180485A70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180456510 @ 0x180456510 (sub_180456510.c)
 *     sub_180456690 @ 0x180456690 (sub_180456690.c)
 *     sub_18045C420 @ 0x18045C420 (sub_18045C420.c)
 *     sub_18045C714 @ 0x18045C714 (sub_18045C714.c)
 *     sub_180553DB4 @ 0x180553DB4 (sub_180553DB4.c)
 *     sub_180557938 @ 0x180557938 (sub_180557938.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180460EF0(__int64 a1, __int64 a2)
{
  signed int v4; // ebx
  __int64 v5; // rax
  const wchar_t *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( sub_180456510(a2) )
  {
    v5 = *(_QWORD *)(a1 + 376);
    if ( (*(_BYTE *)(v5 + 12) & 0x10) != 0 )
    {
      return (unsigned int)-2147467259;
    }
    else if ( *(_DWORD *)v5 <= 1u )
    {
      v11 = 0LL;
      v6 = L"Windows.FileOpenPicker";
      if ( **(_DWORD **)(a1 + 376) )
        v6 = L"Windows.FileSavePicker";
      sub_1800CA7D0(&v11);
      v4 = sub_18045C714(a2, (__int64)v6, v7, &v11);
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        sub_180008184(&v10);
        v4 = sub_18045C420(a1, v8, &v10);
        if ( v4 >= 0 && v10 )
          v4 = (unsigned int)sub_180553DB4(v11) == 0 ? 0x80004005 : 0;
        sub_180008184(&v10);
      }
      sub_1800CA7D0(&v11);
    }
  }
  else if ( (unsigned __int8)sub_180557938(a2) )
  {
    return !sub_180456690() ? 0x80004005 : 0;
  }
  return (unsigned int)v4;
}

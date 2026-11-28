/*
 * XREFs of ?_Invoke@CTaskWindow@@AEAAJW4WINDOW_ACTION_TYPE@1@@Z @ 0x18000FBB8
 * Callers:
 *     ?ValidateActivation@CTaskWindow@@UEAA_NXZ @ 0x18000FC90 (-ValidateActivation@CTaskWindow@@UEAA_NXZ.c)
 *     ?Cloak@CTaskWindow@@UEAAJXZ @ 0x1802AAC60 (-Cloak@CTaskWindow@@UEAAJXZ.c)
 *     ?Uncloak@CTaskWindow@@UEAAJXZ @ 0x1802AB2D0 (-Uncloak@CTaskWindow@@UEAAJXZ.c)
 * Callees:
 *     ?s_EnsureCanTakeForeground@CTaskWindow@@CA_NPEBUWINDOW_ACTION_PREREQ@1@@Z @ 0x18000FCD0 (-s_EnsureCanTakeForeground@CTaskWindow@@CA_NPEBUWINDOW_ACTION_PREREQ@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskWindow::_Invoke(__int64 a1, int a2)
{
  bool v2; // r12
  int v5; // ebp
  const struct CTaskWindow::WINDOW_ACTION *const near *v6; // rsi
  __int64 v7; // r13
  signed int v8; // ebx
  __int64 v9; // r15
  bool (__fastcall *v10)(const struct CTaskWindow::WINDOW_ACTION_PREREQ *); // rax
  signed int LastError; // eax
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h]
  _DWORD v18[2]; // [rsp+30h] [rbp-48h] BYREF
  bool v19; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]
  __int64 v21; // [rsp+48h] [rbp-30h]

  v2 = 0;
  if ( a2 < 0 )
    return (unsigned int)-2147019873;
  if ( a2 <= 1 )
  {
    v2 = a2 == 0;
  }
  else if ( a2 != 2 )
  {
    return (unsigned int)-2147019873;
  }
  v5 = *(_DWORD *)(a1 + 52);
  if ( v5 == -1 )
    return (unsigned int)-2147019873;
  v16 = *(_DWORD *)(a1 + 52);
  v6 = (&CTaskWindow::s_rgActions)[a2];
  v7 = a1 + 40;
  v8 = 0;
  v9 = 0LL;
  v17 = *(_QWORD *)(a1 + 40);
  if ( *((_DWORD *)v6 + 2) )
  {
    while ( 1 )
    {
      v10 = (bool (__fastcall *)(const struct CTaskWindow::WINDOW_ACTION_PREREQ *))*((_QWORD *)*v6 + v9);
      if ( !(v10 == CTaskWindow::s_EnsureCanTakeForeground
           ? CTaskWindow::s_EnsureCanTakeForeground((const struct CTaskWindow::WINDOW_ACTION_PREREQ *)&v16)
           : v10((const struct CTaskWindow::WINDOW_ACTION_PREREQ *)&v16)) )
        break;
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= *((_DWORD *)v6 + 2) )
        goto LABEL_10;
    }
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    if ( v8 >= 0 )
      return (unsigned int)-2147019873;
  }
  else
  {
LABEL_10:
    if ( *((_DWORD *)v6 + 6) )
    {
      v14 = *(_QWORD *)(a1 + 136);
      v18[0] = a2;
      v15 = 0LL;
      v18[1] = v5;
      v19 = v2;
      v20 = v14;
      v21 = v7;
      do
      {
        v8 = (*(__int64 (__fastcall **)(_DWORD *))(*((_QWORD *)v6 + 2) + 8 * v15))(v18);
        if ( v8 < 0 )
          break;
        v15 = (unsigned int)(v15 + 1);
      }
      while ( (unsigned int)v15 < *((_DWORD *)v6 + 6) );
    }
  }
  return (unsigned int)v8;
}

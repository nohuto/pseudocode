/*
 * XREFs of ?CreateNewViewForWindow@ViewManagerBridge@@UEAAJPEAUHWND__@@PEBGPEAI@Z @ 0x180546AC0
 * Callers:
 *     ?_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x180545AEC (-_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewManagerBridge::CreateNewViewForWindow(
        ViewManagerBridge *this,
        HWND a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  __int64 v9; // r10
  const unsigned __int16 *v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // [rsp+50h] [rbp-18h] BYREF
  const unsigned __int16 *v14; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  int v17; // [rsp+74h] [rbp+Ch]

  *a4 = 0;
  if ( *((_BYTE *)this + 137) )
  {
    v5 = -2147417848;
    v6 = 319LL;
LABEL_3:
    v7 = v5;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)v7);
    return v5;
  }
  v9 = *((_QWORD *)this + 13);
  if ( a3 )
  {
    v10 = a3;
    v11 = 0;
    v14 = a3;
    while ( *a3 )
    {
      ++a3;
      ++v11;
    }
    v13 = v11 | 0x80000000;
  }
  else
  {
    v10 = 0LL;
    v14 = 0LL;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, _QWORD, int, _QWORD, unsigned int *))(*(_QWORD *)v9 + 24LL))(
          v9,
          a2,
          0LL,
          (unsigned __int64)&v13 & -(__int64)(v10 != 0LL),
          0LL,
          8,
          0LL,
          &v16);
  v5 = v12;
  if ( v12 < 0 )
  {
    v7 = (unsigned int)v12;
    v6 = 329LL;
    goto LABEL_4;
  }
  v5 = v17;
  if ( v17 < 0 )
  {
    v6 = 331LL;
    goto LABEL_3;
  }
  *a4 = v16;
  return 0LL;
}

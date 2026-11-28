/*
 * XREFs of sub_180054980 @ 0x180054980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004B448 @ 0x18004B448 (sub_18004B448.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180054980(__int64 a1, const IID *a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 *v9; // rbp
  int v10; // ebx
  UINT v11; // eax
  __int64 v12; // rax
  const IID *v13; // rbx
  LPVOID ppv; // [rsp+70h] [rbp+8h] BYREF

  v9 = (__int64 *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 128) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v10 = sub_18004B448(a1 + 56, -3LL);
    if ( v10 >= 0 )
    {
      v11 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
      ChangeWindowMessageFilterEx(*(HWND *)(a1 + 64), v11, 1u, 0LL);
      ppv = 0LL;
      v12 = *(_QWORD *)&a2->Data1;
      if ( !*(_QWORD *)&a2->Data1 )
        v12 = *(_QWORD *)a2->Data4;
      v13 = (const IID *)&unk_180609148;
      if ( v12 )
        v13 = a2;
      sub_180008184((__int64 *)&ppv);
      v10 = CoCreateInstance(v13, 0LL, 1u, &stru_180609118, &ppv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a5);
        if ( v10 >= 0 )
        {
          sub_180008184(v9);
          v10 = (**(__int64 (__fastcall ***)(LPVOID, __int128 *, __int64 *))ppv)(ppv, &xmmword_180600CF0, v9);
          if ( v10 >= 0 )
          {
            *(IID *)(a1 + 108) = *a2;
            *(_QWORD *)(a1 + 96) = a3;
            *(_DWORD *)(a1 + 124) = a4;
          }
        }
      }
      sub_180008184((__int64 *)&ppv);
    }
  }
  return (unsigned int)v10;
}

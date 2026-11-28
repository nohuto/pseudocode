/*
 * XREFs of sub_180467984 @ 0x180467984
 * Callers:
 *     sub_180467594 @ 0x180467594 (sub_180467594.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020D9D4 @ 0x18020D9D4 (sub_18020D9D4.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180467984(__int64 a1, IUnknown *a2)
{
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax
  IShellItem *psiParent; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8[2]; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+30h] BYREF
  __int64 v10; // [rsp+88h] [rbp+38h] BYREF

  v8[1] = -2LL;
  string = 0LL;
  v3 = sub_18020D9D4(a2, 0LL, &string);
  if ( v3 >= 0 )
  {
    psiParent = 0LL;
    sub_180008184((__int64 *)&psiParent);
    v3 = SHGetKnownFolderItem(&kfid, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, (void **)&psiParent);
    if ( v3 >= 0 )
    {
      punk = 0LL;
      sub_180008184((__int64 *)&punk);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v3 = SHCreateItemFromRelativeName(psiParent, StringRawBuffer, 0LL, &stru_1805F5EB8, (void **)&punk);
      if ( v3 >= 0 )
      {
        v10 = 0LL;
        sub_180008184(&v10);
        v3 = sub_18056707C(L"BindApplicationAsFolder", 0LL, &v10);
        if ( v3 >= 0 )
        {
          v8[0] = 0LL;
          v3 = sub_1803847E8(&punk, v8);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8[0] + 96LL))(v8[0], v10);
            if ( v3 >= 0 )
            {
              IUnknown_Set((IUnknown **)(a1 + 104), punk);
              IUnknown_Set((IUnknown **)(a1 + 120), punk);
            }
          }
          sub_180008184(v8);
        }
        sub_180008184(&v10);
      }
      sub_180008184((__int64 *)&punk);
    }
    sub_180008184((__int64 *)&psiParent);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v3;
}

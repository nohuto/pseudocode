/*
 * XREFs of sub_1803F6C90 @ 0x1803F6C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F6C90(__int64 a1, int a2, int a3)
{
  int v6; // ebx
  LANGID v7; // ax
  int v8; // eax
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  sub_180008184(&v12);
  v6 = sub_18004A30C(a1 - 48, (__int64)&unk_1805EEB90, &v12);
  if ( v6 >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12) )
    {
      if ( a2 >= 0 )
      {
        if ( a2 <= 1 )
        {
          ThreadUILanguage = GetThreadUILanguage();
          v10 = sub_18005CB94(ThreadUILanguage);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, (unsigned int)(v10 != 0) + 3);
        }
        else if ( (unsigned int)(a2 - 3) <= 1 )
        {
          v7 = GetThreadUILanguage();
          v8 = sub_18005CB94(v7);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, 4 - (unsigned int)(v8 != 0));
        }
      }
    }
    else if ( a3 >= 0 )
    {
      if ( a3 <= 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, 1LL);
      }
      else if ( (unsigned int)(a3 - 3) <= 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, 2LL);
      }
    }
    v6 = 0;
  }
  sub_180008184(&v12);
  return (unsigned int)v6;
}

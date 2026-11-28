/*
 * XREFs of sub_18058D234 @ 0x18058D234
 * Callers:
 *     sub_180546DD8 @ 0x180546DD8 (sub_180546DD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18058D234(PCNZWCH sourceString, __int64 a2, _QWORD *a3)
{
  int ActivationFactory; // ebx
  HSTRING v6; // rbx
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v18; // [rsp+40h] [rbp-20h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-18h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  ActivationFactory = WindowsCreateString(L"Windows.Management.Core.ApplicationDataManager", 0x2Eu, &string);
  if ( ActivationFactory >= 0 )
  {
    v6 = string;
    v17 = 0LL;
    sub_180008184(&v17);
    ActivationFactory = RoGetActivationFactory(v6, &unk_180621DB8, &v17);
    if ( ActivationFactory >= 0 )
    {
      v7 = -1LL;
      v8 = -1LL;
      do
        ++v8;
      while ( sourceString[v8] );
      ActivationFactory = WindowsCreateString(sourceString, v8, &v19);
      if ( ActivationFactory >= 0 )
      {
        v9 = v17;
        v16 = 0LL;
        sub_180008184(&v16);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v9 + 48LL))(
                              v9,
                              v19,
                              &v16);
        if ( ActivationFactory >= 0 )
        {
          v10 = v16;
          v22 = 0LL;
          sub_180008184((__int64 *)&v22);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v10 + 96LL))(
                                v10,
                                &v22);
          if ( ActivationFactory >= 0 )
          {
            v21 = 0LL;
            sub_180008184(&v21);
            ActivationFactory = (**v22)(v22, &unk_18061F460, &v21);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 96LL))(v21, &v18);
              if ( ActivationFactory >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(v18, 0LL);
                do
                  ++v7;
                while ( StringRawBuffer[v7] );
                ActivationFactory = sub_1800B2050(v13, v12, StringRawBuffer, v7, v15, a3);
                WindowsDeleteString(v18);
              }
            }
            sub_180008184(&v21);
          }
          sub_180008184((__int64 *)&v22);
        }
        WindowsDeleteString(v19);
        sub_180008184(&v16);
      }
    }
    WindowsDeleteString(string);
    sub_180008184(&v17);
  }
  return (unsigned int)ActivationFactory;
}

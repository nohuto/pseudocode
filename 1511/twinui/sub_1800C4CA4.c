/*
 * XREFs of sub_1800C4CA4 @ 0x1800C4CA4
 * Callers:
 *     sub_1800C48AC @ 0x1800C48AC (sub_1800C48AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B3868 @ 0x1800B3868 (sub_1800B3868.c)
 *     sub_1800B3980 @ 0x1800B3980 (sub_1800B3980.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800C4CA4(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  HSTRING v7; // rdi
  HSTRING *v8; // rax
  LONG ActivationFactory; // eax
  int v10; // esi
  const WCHAR *StringRawBuffer; // rax
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v18; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR *v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h]
  __int64 v25; // [rsp+68h] [rbp-A0h]
  HSTRING v26[2]; // [rsp+70h] [rbp-98h] BYREF
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszPathOut[520]; // [rsp+A8h] [rbp-60h] BYREF
  void *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v26[1] = (HSTRING)-2LL;
  v22 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v7 = 0LL;
  v26[0] = 0LL;
  v18 = 0LL;
  v8 = sub_1800B3868(&string, L"Windows.Internal.StateRepository.Package");
  ActivationFactory = RoGetActivationFactory(*v8, &unk_1805F1050, &v22);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v15 = 701LL;
  }
  else
  {
    v24 = -1LL;
    v25 = -1LL;
    ActivationFactory = sub_1800B3980(a2, &v23);
    v10 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v15 = 703LL;
    }
    else
    {
      if ( v23 )
      {
        v10 = sub_180113E64(v26, v23);
        v7 = v26[0];
      }
      else
      {
        v10 = -2147467261;
      }
      if ( v10 < 0 )
      {
        v16 = (unsigned int)v10;
        v15 = 705LL;
        goto LABEL_27;
      }
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v22 + 400LL))(
                            v22,
                            0LL,
                            v7,
                            &v20);
      v10 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v15 = 706LL;
      }
      else
      {
        if ( WindowsCreateStringReference(
               L"Windows.Internal.StateRepository.PackageLocation",
               0x30u,
               &hstringHeader,
               &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        ActivationFactory = RoGetActivationFactory(string, &unk_180602390, &v19);
        v10 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          v15 = 708LL;
        }
        else
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 88LL))(
                                v19,
                                v20,
                                &v17);
          v10 = ActivationFactory;
          if ( ActivationFactory < 0 )
          {
            v15 = 710LL;
          }
          else
          {
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 144LL))(v17, &v18);
            v10 = ActivationFactory;
            if ( ActivationFactory < 0 )
            {
              v15 = 712LL;
            }
            else
            {
              StringRawBuffer = WindowsGetStringRawBuffer(v18, 0LL);
              if ( a3 )
              {
                ActivationFactory = PathCchCombine(pszPathOut, 0x208uLL, StringRawBuffer, a3);
                v10 = ActivationFactory;
                if ( ActivationFactory < 0 )
                {
                  v15 = 716LL;
                }
                else
                {
                  v21 = pszPathOut;
                  ActivationFactory = sub_180113DF4(a4, &v21);
                  v10 = ActivationFactory;
                  if ( ActivationFactory >= 0 )
                  {
LABEL_15:
                    v10 = 0;
                    goto LABEL_16;
                  }
                  v15 = 718LL;
                }
              }
              else
              {
                v21 = (WCHAR *)StringRawBuffer;
                ActivationFactory = sub_180113DF4(a4, &v21);
                v10 = ActivationFactory;
                if ( ActivationFactory >= 0 )
                  goto LABEL_15;
                v15 = 722LL;
              }
            }
          }
        }
      }
    }
  }
  v16 = (unsigned int)ActivationFactory;
LABEL_27:
  sub_1800E45D0(retaddr, v15, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v16);
LABEL_16:
  if ( v18 )
    WindowsDeleteString(v18);
  if ( v7 )
    WindowsDeleteString(v7);
  sub_1800C57DC(&v23);
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  sub_180008184(&v20);
  sub_180008184(&v22);
  return (unsigned int)v10;
}

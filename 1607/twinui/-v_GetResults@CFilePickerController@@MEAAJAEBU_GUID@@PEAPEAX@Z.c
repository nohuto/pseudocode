/*
 * XREFs of ?v_GetResults@CFilePickerController@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A20C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetResults(CFilePickerController *this, const struct _GUID *a2, void **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(char *, int *))(*((_QWORD *)this + 5) + 32LL))((char *)this + 40, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    if ( v13 >= 0 )
    {
      if ( v13 <= 1 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v10 = (*(__int64 (__fastcall **)(char *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*((_QWORD *)this - 5) + 224LL))(
                (char *)this - 40,
                &v14);
        v7 = v10;
        if ( v10 < 0 )
        {
          v9 = 169LL;
          goto LABEL_14;
        }
        v10 = (**v14)(v14, a2, a3);
        v7 = v10;
        if ( v10 < 0 )
        {
          v9 = 170LL;
          goto LABEL_14;
        }
      }
      else if ( v13 == 3 )
      {
        if ( !*((_QWORD *)this + 27) )
        {
          v7 = -2147024875;
          v8 = 2147942421LL;
          v9 = 177LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)v8);
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          return v7;
        }
        v10 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 27))(
                *((_QWORD *)this + 27),
                a2,
                a3);
        v7 = v10;
        if ( v10 < 0 )
        {
          v9 = 179LL;
LABEL_14:
          v8 = (unsigned int)v10;
          goto LABEL_15;
        }
      }
    }
    v7 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA2,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}

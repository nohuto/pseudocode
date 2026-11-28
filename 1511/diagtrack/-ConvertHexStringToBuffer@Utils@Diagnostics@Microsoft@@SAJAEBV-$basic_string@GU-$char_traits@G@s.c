/*
 * XREFs of ?ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x1800F23AC
 * Callers:
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1800F2CD8 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WideCharsToByte@Utils@Diagnostics@Microsoft@@SAEGG@Z @ 0x1800EB180 (-WideCharsToByte@Utils@Diagnostics@Microsoft@@SAEGG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertHexStringToBuffer(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  __int64 v4; // rsi
  unsigned __int64 v7; // rdi
  unsigned __int64 v10; // rdi
  unsigned int i; // ebp
  _QWORD *v12; // r8
  _QWORD *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0LL;
  *a4 = 0;
  v7 = a1[2];
  if ( (v7 & 1) != 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xF9E,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    v10 = v7 >> 1;
    if ( (unsigned int)v10 <= a3 )
    {
      for ( i = 0; i < (unsigned __int64)(a1[2] - 1LL); i += 2 )
      {
        if ( a1[3] < 8uLL )
          v12 = a1;
        else
          v12 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v13 = a1;
        else
          v13 = (_QWORD *)*a1;
        *(_BYTE *)(v4 + a2) = Microsoft::Diagnostics::Utils::WideCharsToByte(
                                *((_WORD *)v13 + i),
                                *((_WORD *)v12 + i + 1));
        v4 = (unsigned int)(v4 + 1);
      }
      *a4 = v10;
      return 0LL;
    }
    else
    {
      return 2147942522LL;
    }
  }
}

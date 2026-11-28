/*
 * XREFs of _lambda_3a83f108c6f5576e1e6a9adad3059b59_::_lambda_3a83f108c6f5576e1e6a9adad3059b59_ @ 0x1804B4070
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1804BCA34 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z @ 0x1804B4654 (--0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall lambda_3a83f108c6f5576e1e6a9adad3059b59_::_lambda_3a83f108c6f5576e1e6a9adad3059b59_(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        const struct ClickNoteLogTelemetry::Screenshot *a4)
{
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v5 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = v5;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a3[1];
  *(_QWORD *)(a1 + 48) = a3[2];
  v6 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = v6;
  *((_BYTE *)a3 + 24) = 1;
  ClickNoteLogTelemetry::Screenshot::Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 64), a4);
  return a1;
}

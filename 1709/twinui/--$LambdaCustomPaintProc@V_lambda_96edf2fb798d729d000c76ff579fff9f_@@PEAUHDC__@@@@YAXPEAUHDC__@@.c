/*
 * XREFs of ??$LambdaCustomPaintProc@V_lambda_96edf2fb798d729d000c76ff579fff9f_@@PEAUHDC__@@@@YAXPEAUHDC__@@AEBUtagSIZE@@_J@Z @ 0x1802AB710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x180453FA8 (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 */

void __fastcall LambdaCustomPaintProc<_lambda_96edf2fb798d729d000c76ff579fff9f_,HDC__ *>(
        HDC__ *renderer,
        const tagSIZE *size,
        DEVICE_SCALE_FACTOR *lparam)
{
  int cy; // eax
  DEVICE_SCALE_FACTOR v4; // r9d
  Geometry::CRect v5; // [rsp+30h] [rbp-38h] BYREF
  Geometry::CRect v6; // [rsp+40h] [rbp-28h] BYREF

  cy = size->cy;
  v4 = *lparam;
  v5.right = size->cx;
  v6.right = v5.right;
  *(_QWORD *)&v5.left = 0LL;
  *(_QWORD *)&v6.left = 0LL;
  v5.bottom = cy;
  v6.bottom = cy;
  JointDivider_Paint(renderer, &v6, &v5, v4, 0LL);
}

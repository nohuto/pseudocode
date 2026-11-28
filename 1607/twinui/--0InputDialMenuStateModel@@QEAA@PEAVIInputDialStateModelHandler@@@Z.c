/*
 * XREFs of ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x18018DBA8
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18010FA78 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x18018DDF0 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18018E254 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

InputDialMenuStateModel *__fastcall InputDialMenuStateModel::InputDialMenuStateModel(
        InputDialMenuStateModel *this,
        struct IInputDialStateModelHandler *a2)
{
  InputDialMenuStateModel *result; // rax
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp+8h] BYREF

  SystemTime.QuadPart = (LONGLONG)this;
  *(_DWORD *)this = 0;
  AppCustomizedMenuMap::AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 8));
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_WORD *)this + 176) = 0;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  memset_0((char *)this + 376, 0, 0x80uLL);
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 7LL;
  *((_WORD *)this + 188) = 0;
  *((_BYTE *)this + 408) = 1;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 56) = 7LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_WORD *)this + 212) = 0;
  *((_QWORD *)this + 60) = 7LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_WORD *)this + 228) = 0;
  *((_QWORD *)this + 61) = 0LL;
  *((_BYTE *)this + 496) = 0;
  memset_0((char *)this + 504, 0, 0x80uLL);
  *((_QWORD *)this + 66) = 7LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_WORD *)this + 252) = 0;
  *((_BYTE *)this + 536) = 1;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 72) = 7LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_WORD *)this + 276) = 0;
  *((_QWORD *)this + 76) = 7LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_WORD *)this + 292) = 0;
  *((_QWORD *)this + 77) = 0LL;
  *((_BYTE *)this + 624) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((InputDialMenuStateModel *)((char *)this + 632));
  *((_QWORD *)this + 79) = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((InputDialMenuStateModel *)((char *)this + 944));
  *((_QWORD *)this + 118) = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  *((_QWORD *)this + 157) = 0LL;
  *((_QWORD *)this + 41) = a2;
  NtQuerySystemTime(&SystemTime);
  *((LARGE_INTEGER *)this + 43) = SystemTime;
  result = this;
  *((_DWORD *)this + 84) = 0;
  return result;
}

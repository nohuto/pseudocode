/*
 * XREFs of ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C
 * Callers:
 *     sub_180012500 @ 0x180012500 (sub_180012500.c)
 *     sub_180012620 @ 0x180012620 (sub_180012620.c)
 *     sub_1800126A0 @ 0x1800126A0 (sub_1800126A0.c)
 *     sub_1800129D0 @ 0x1800129D0 (sub_1800129D0.c)
 *     sub_180012D60 @ 0x180012D60 (sub_180012D60.c)
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_180012F30 @ 0x180012F30 (sub_180012F30.c)
 *     sub_180012FC0 @ 0x180012FC0 (sub_180012FC0.c)
 *     sub_1800130A0 @ 0x1800130A0 (sub_1800130A0.c)
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     sub_180013190 @ 0x180013190 (sub_180013190.c)
 *     sub_180013210 @ 0x180013210 (sub_180013210.c)
 *     sub_180013260 @ 0x180013260 (sub_180013260.c)
 *     sub_180013440 @ 0x180013440 (sub_180013440.c)
 *     sub_180013770 @ 0x180013770 (sub_180013770.c)
 *     sub_180013850 @ 0x180013850 (sub_180013850.c)
 *     sub_180013900 @ 0x180013900 (sub_180013900.c)
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_18001CFD0 @ 0x18001CFD0 (sub_18001CFD0.c)
 *     sub_1800C26C0 @ 0x1800C26C0 (sub_1800C26C0.c)
 *     sub_1800DD460 @ 0x1800DD460 (sub_1800DD460.c)
 *     sub_1800E0570 @ 0x1800E0570 (sub_1800E0570.c)
 *     sub_1800E0E10 @ 0x1800E0E10 (sub_1800E0E10.c)
 *     sub_1800E1020 @ 0x1800E1020 (sub_1800E1020.c)
 *     sub_1800E2F40 @ 0x1800E2F40 (sub_1800E2F40.c)
 *     sub_1800E5160 @ 0x1800E5160 (sub_1800E5160.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     sub_18010F2D0 @ 0x18010F2D0 (sub_18010F2D0.c)
 *     sub_180173F40 @ 0x180173F40 (sub_180173F40.c)
 *     sub_180402DC5 @ 0x180402DC5 (sub_180402DC5.c)
 *     sub_1804030D9 @ 0x1804030D9 (sub_1804030D9.c)
 *     sub_1804035C4 @ 0x1804035C4 (sub_1804035C4.c)
 *     sub_1804037E8 @ 0x1804037E8 (sub_1804037E8.c)
 *     sub_180403800 @ 0x180403800 (sub_180403800.c)
 *     sub_1804F5310 @ 0x1804F5310 (sub_1804F5310.c)
 *     sub_1804F7BFC @ 0x1804F7BFC (sub_1804F7BFC.c)
 *     sub_1805080C0 @ 0x1805080C0 (sub_1805080C0.c)
 *     sub_18058F6B0 @ 0x18058F6B0 (sub_18058F6B0.c)
 *     sub_18059A730 @ 0x18059A730 (sub_18059A730.c)
 *     sub_18059A7B0 @ 0x18059A7B0 (sub_18059A7B0.c)
 *     sub_18059A890 @ 0x18059A890 (sub_18059A890.c)
 *     sub_18059A960 @ 0x18059A960 (sub_18059A960.c)
 *     sub_18059A9E0 @ 0x18059A9E0 (sub_18059A9E0.c)
 *     sub_18059AA20 @ 0x18059AA20 (sub_18059AA20.c)
 *     sub_18059AFE0 @ 0x18059AFE0 (sub_18059AFE0.c)
 *     sub_18059B050 @ 0x18059B050 (sub_18059B050.c)
 *     sub_18059B0A0 @ 0x18059B0A0 (sub_18059B0A0.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(
        RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *this;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}

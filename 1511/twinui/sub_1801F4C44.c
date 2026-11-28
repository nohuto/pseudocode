/*
 * XREFs of sub_1801F4C44 @ 0x1801F4C44
 * Callers:
 *     sub_1801F4F78 @ 0x1801F4F78 (sub_1801F4F78.c)
 *     sub_1801F511C @ 0x1801F511C (sub_1801F511C.c)
 *     sub_18021B314 @ 0x18021B314 (sub_18021B314.c)
 *     sub_1802D57B0 @ 0x1802D57B0 (sub_1802D57B0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_1803291E0 @ 0x1803291E0 (sub_1803291E0.c)
 *     sub_18032A07C @ 0x18032A07C (sub_18032A07C.c)
 *     sub_18032A104 @ 0x18032A104 (sub_18032A104.c)
 *     sub_18032A178 @ 0x18032A178 (sub_18032A178.c)
 *     sub_18032A1DC @ 0x18032A1DC (sub_18032A1DC.c)
 *     sub_18032A274 @ 0x18032A274 (sub_18032A274.c)
 *     sub_18032A2E0 @ 0x18032A2E0 (sub_18032A2E0.c)
 *     sub_180340640 @ 0x180340640 (sub_180340640.c)
 *     sub_18034A910 @ 0x18034A910 (sub_18034A910.c)
 *     sub_18034A988 @ 0x18034A988 (sub_18034A988.c)
 *     sub_18034A9E8 @ 0x18034A9E8 (sub_18034A9E8.c)
 *     sub_18034AA60 @ 0x18034AA60 (sub_18034AA60.c)
 *     sub_18039E814 @ 0x18039E814 (sub_18039E814.c)
 *     sub_1803A2F80 @ 0x1803A2F80 (sub_1803A2F80.c)
 *     sub_1803A91E8 @ 0x1803A91E8 (sub_1803A91E8.c)
 *     sub_1803A9254 @ 0x1803A9254 (sub_1803A9254.c)
 *     sub_1803AB654 @ 0x1803AB654 (sub_1803AB654.c)
 *     sub_180489CEC @ 0x180489CEC (sub_180489CEC.c)
 *     sub_1804D7930 @ 0x1804D7930 (sub_1804D7930.c)
 *     sub_1804D9EAC @ 0x1804D9EAC (sub_1804D9EAC.c)
 *     sub_1805D589C @ 0x1805D589C (sub_1805D589C.c)
 *     sub_1805D591C @ 0x1805D591C (sub_1805D591C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F4C44(_QWORD *a1)
{
  if ( *a1 )
    return 0LL;
  else
    return DuiCreateObject(&unk_1806A96E0, &unk_1806A96D0, a1);
}
